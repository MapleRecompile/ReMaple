#define WINVER 0x0501
#define _WIN32_WINNT 0x0501
#define PSAPI_VERSION 1
#include <windows.h>
#include <psapi.h>
#include <wincrypt.h>

#ifndef CALG_SHA_256
#define CALG_SHA_256 (ALG_CLASS_HASH | ALG_TYPE_ANY | 12)
#endif
#define PAGE_BYTES 4096
#define MAX_SAMPLES 16384
#define MAX_THREADS 256
#define MAX_MODULES 512
#define SAMPLE_MS 67

typedef struct {
    DWORD id;
    HANDLE handle;
} Thread;

typedef struct {
    DWORD address, loaded, unloaded, size;
    char path[MAX_PATH];
    HANDLE file;
    HANDLE mapping;
    const BYTE *data;
    const IMAGE_NT_HEADERS32 *pe;
} Module;

typedef struct {
    DWORD page, allocation, type, protection, module, pc, first, last, count;
    DWORD file_fixups;
    char memory[65], disk[65], relocated[65];
} Sample;

static Thread threads[MAX_THREADS];
static Module modules[MAX_MODULES];
static Sample samples[MAX_SAMPLES];
static DWORD module_count, sample_count, dropped, samples_failed, executions, interval_count;
static HANDLE process, log_file;
static HCRYPTPROV provider;
static DWORD begun;
static BOOL log_failed;

static DWORD now_ms(void)
{
    return GetTickCount() - begun;
}

static void log_line(const char *text)
{
    DWORD size = (DWORD)lstrlenA(text), written;
    if (!WriteFile(log_file, text, size, &written, NULL) || written != size)
        log_failed = TRUE;
}

static BOOL digest(HCRYPTHASH hash, char text[65])
{
    static const char hex[] = "0123456789abcdef";
    BYTE buffer[32];
    DWORD length = sizeof(buffer), index;
    if (!CryptGetHashParam(hash, HP_HASHVAL, buffer, &length, 0) || length != sizeof(buffer))
        return FALSE;
    for (index = 0; index < length; index++) {
        text[index * 2] = hex[buffer[index] >> 4];
        text[index * 2 + 1] = hex[buffer[index] & 15];
    }
    text[64] = '\0';
    return TRUE;
}

static void sha256(const void *data, DWORD size, char text[65])
{
    HCRYPTHASH hash;
    lstrcpyA(text, "-");
    if (!CryptCreateHash(provider, CALG_SHA_256, 0, 0, &hash))
        return;
    if (CryptHashData(hash, data, size, 0))
        digest(hash, text);
    CryptDestroyHash(hash);
}

static void set_thread(DWORD id, HANDLE handle)
{
    DWORD slot, free_slot = MAX_THREADS;
    for (slot = 0; slot < MAX_THREADS; slot++) {
        if (threads[slot].id == id) {
            threads[slot].id = handle ? id : 0;
            threads[slot].handle = handle;
            return;
        }
        if (!threads[slot].id && free_slot == MAX_THREADS)
            free_slot = slot;
    }
    if (handle && free_slot < MAX_THREADS) {
        threads[free_slot].id = id;
        threads[free_slot].handle = handle;
    } else if (handle) {
        dropped++;
    }
}

static void module_path(DWORD base, char path[MAX_PATH])
{
    char device[MAX_PATH], disk[3] = "A:", mount[MAX_PATH];
    if (GetModuleFileNameExA(process, (HMODULE)(ULONG_PTR)base, path, MAX_PATH)) {
        path[MAX_PATH - 1] = '\0';
        return;
    }
    path[0] = '\0';
    if (!GetMappedFileNameA(process, (void *)(ULONG_PTR)base, device, MAX_PATH))
        return;
    device[MAX_PATH - 1] = '\0';
    for (; disk[0] <= 'Z'; disk[0]++) {
        int length;
        if (!QueryDosDeviceA(disk, mount, MAX_PATH))
            continue;
        length = lstrlenA(mount);
        if (length < lstrlenA(device) && device[length] == '\\' &&
            CompareStringA(LOCALE_INVARIANT, NORM_IGNORECASE,
            device, length, mount, length) == CSTR_EQUAL) {
            lstrcpyA(path, disk);
            lstrcatA(path, device + length);
            return;
        }
    }
    lstrcpynA(path, device, MAX_PATH);
}

static void add_module(DWORD base, HANDLE event_file, const char *main_path)
{
    Module *module;
    if (module_count == MAX_MODULES) {
        dropped++;
        if (event_file && event_file != INVALID_HANDLE_VALUE)
            CloseHandle(event_file);
        return;
    }
    module = &modules[module_count++];
    module->address = base;
    module->loaded = now_ms();
    module->unloaded = MAXDWORD;
    module->file = event_file ? event_file : INVALID_HANDLE_VALUE;
    if (main_path)
        lstrcpynA(module->path, main_path, MAX_PATH);
    else
        module_path(base, module->path);
}

static void map_module(Module *m)
{
    const IMAGE_DOS_HEADER *dos;
    if (m->data || m->mapping)
        return;
    if (m->file == INVALID_HANDLE_VALUE && m->path[0])
        m->file = CreateFileA(m->path, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE |
                             FILE_SHARE_DELETE, NULL, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (m->file == INVALID_HANDLE_VALUE)
        return;
    m->size = GetFileSize(m->file, NULL);
    if (!m->size || m->size == INVALID_FILE_SIZE)
        return;
    m->mapping = CreateFileMappingA(m->file, NULL, PAGE_READONLY, 0, 0, NULL);
    if (m->mapping)
        m->data = MapViewOfFile(m->mapping, FILE_MAP_READ, 0, 0, 0);
    if (!m->data || m->size < sizeof(*dos))
        return;
    dos = (const IMAGE_DOS_HEADER *)m->data;
    if (dos->e_magic == IMAGE_DOS_SIGNATURE && dos->e_lfanew >= 0 &&
        (DWORD)dos->e_lfanew <= m->size && m->size - (DWORD)dos->e_lfanew >= sizeof(*m->pe)) {
        const IMAGE_NT_HEADERS32 *pe = (const IMAGE_NT_HEADERS32 *)(m->data + dos->e_lfanew);
        if (pe->Signature == IMAGE_NT_SIGNATURE &&
            pe->OptionalHeader.Magic == IMAGE_NT_OPTIONAL_HDR32_MAGIC &&
            pe->FileHeader.SizeOfOptionalHeader == sizeof(pe->OptionalHeader) &&
            (m->size - (DWORD)dos->e_lfanew - sizeof(*pe)) / sizeof(IMAGE_SECTION_HEADER)
                >= pe->FileHeader.NumberOfSections)
            m->pe = pe;
    }
}

static const BYTE *raw_rva(const Module *m, DWORD rva, DWORD *available)
{
    const IMAGE_SECTION_HEADER *section = IMAGE_FIRST_SECTION(m->pe);
    WORD i;
    for (i = 0; i < m->pe->FileHeader.NumberOfSections; i++, section++) {
        DWORD offset = rva - section->VirtualAddress;
        DWORD raw = section->PointerToRawData;
        if (rva >= section->VirtualAddress && offset < section->SizeOfRawData &&
            raw <= m->size && section->SizeOfRawData <= m->size - raw) {
            *available = section->SizeOfRawData - offset;
            return m->data + raw + offset;
        }
    }
    *available = 0;
    return NULL;
}

static void expected_page(Module *m, DWORD rva, char disk[65], char relocated[65], DWORD *fixups)
{
    BYTE page[PAGE_BYTES];
    DWORD available, diff, left, i;
    const BYTE *raw;
    const IMAGE_DATA_DIRECTORY *reloc;
    lstrcpyA(disk, "-");
    lstrcpyA(relocated, "-");
    *fixups = 0;
    map_module(m);
    if (!m->pe || rva >= m->pe->OptionalHeader.SizeOfImage)
        return;
    for (i = 0; i < PAGE_BYTES; i++)
        page[i] = 0;
    if (rva < m->pe->OptionalHeader.SizeOfHeaders && rva < m->size) {
        available = min(m->pe->OptionalHeader.SizeOfHeaders - rva, m->size - rva);
        raw = m->data + rva;
    } else {
        raw = raw_rva(m, rva, &available);
    }
    for (i = 0; i < min(available, PAGE_BYTES); i++)
        page[i] = raw[i];
    sha256(page, PAGE_BYTES, disk);
    diff = m->address - m->pe->OptionalHeader.ImageBase;
    reloc = &m->pe->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_BASERELOC];
    if (!diff || !reloc->Size || !reloc->VirtualAddress)
        return;
    raw = raw_rva(m, reloc->VirtualAddress, &available);
    if (!raw || available < reloc->Size)
        return;
    left = reloc->Size;
    while (left >= sizeof(IMAGE_BASE_RELOCATION)) {
        const IMAGE_BASE_RELOCATION *block = (const IMAGE_BASE_RELOCATION *)raw;
        const WORD *entries = (const WORD *)(block + 1);
        DWORD count;
        if (block->SizeOfBlock < sizeof(*block) || block->SizeOfBlock > left)
            return;
        count = (block->SizeOfBlock - sizeof(*block)) / sizeof(WORD);
        for (i = 0; i < count; i++) {
            DWORD entry_rva = block->VirtualAddress + (entries[i] & 0xfff);
            DWORD offset = entry_rva - rva;
            if ((entries[i] >> 12) == IMAGE_REL_BASED_ABSOLUTE || entry_rva < rva || offset >= PAGE_BYTES)
                continue;
            if ((entries[i] >> 12) != IMAGE_REL_BASED_HIGHLOW || offset > PAGE_BYTES - sizeof(DWORD))
                return;
            *(DWORD *)(page + offset) += diff;
            (*fixups)++;
        }
        left -= block->SizeOfBlock;
        raw += block->SizeOfBlock;
    }
    if (*fixups)
        sha256(page, PAGE_BYTES, relocated);
}

static void sample_pc(DWORD pc, DWORD captured)
{
    MEMORY_BASIC_INFORMATION info;
    BYTE bytes[PAGE_BYTES];
    SIZE_T read;
    DWORD page = pc & ~(PAGE_BYTES - 1u);
    DWORD alloc, id = 0, slot;
    char memory[65];
    Sample *s;
    if (!VirtualQueryEx(process, (void *)(ULONG_PTR)pc, &info, sizeof(info))) {
        samples_failed++;
        return;
    }
    alloc = (DWORD)(ULONG_PTR)info.AllocationBase;
    if (info.Type == MEM_IMAGE) {
        for (id = module_count; id; id--)
            if (modules[id - 1].address == alloc && modules[id - 1].unloaded == MAXDWORD)
                break;
    }
    lstrcpyA(memory, "-");
    if (ReadProcessMemory(process, (void *)(ULONG_PTR)page, bytes, sizeof(bytes), &read) &&
        read == sizeof(bytes))
        sha256(bytes, PAGE_BYTES, memory);
    executions++;
    for (slot = 0; slot < sample_count; slot++) {
        s = &samples[slot];
        if (s->page == page && s->allocation == alloc && s->module == id &&
            s->type == info.Type && s->protection == info.Protect && !lstrcmpA(s->memory, memory)) {
            s->last = captured;
            s->count++;
            return;
        }
    }
    if (sample_count == MAX_SAMPLES) {
        dropped++;
        return;
    }
    s = &samples[sample_count++];
    s->page = page;
    s->allocation = alloc;
    s->module = id;
    s->type = info.Type;
    s->protection = info.Protect;
    s->first = s->last = captured;
    s->pc = pc;
    s->count = 1;
    lstrcpyA(s->memory, memory);
    lstrcpyA(s->disk, "-");
    lstrcpyA(s->relocated, "-");
    if (id)
        expected_page(&modules[id - 1], page - alloc, s->disk, s->relocated, &s->file_fixups);
}

static void sample_threads(void)
{
    CONTEXT context;
    DWORD i;
    interval_count++;
    for (i = 0; i < MAX_THREADS; i++) {
        BOOL captured;
        if (!threads[i].id)
            continue;
        if (SuspendThread(threads[i].handle) == MAXDWORD) {
            samples_failed++;
            continue;
        }
        context.ContextFlags = CONTEXT_CONTROL;
        captured = GetThreadContext(threads[i].handle, &context);
        ResumeThread(threads[i].handle);
        if (captured)
            sample_pc(context.Eip, now_ms());
        else
            samples_failed++;
    }
}

static void write_result(DWORD exit_code)
{
    char row[768], file_hash[65];
    DWORD i;
    for (i = 0; i < module_count; i++) {
        Module *m = &modules[i];
        map_module(m);
        lstrcpyA(file_hash, "-");
        if (m->data)
            sha256(m->data, m->size, file_hash);
        wsprintfA(row, "M\t%u\t%08x\t%u\t%u\t%u\t%s\t%s\r\n",
                  i + 1u, m->address, m->loaded, m->unloaded, m->size, file_hash,
                  m->path[0] ? m->path : "-");
        log_line(row);
        if (m->data)
            UnmapViewOfFile(m->data);
        if (m->mapping)
            CloseHandle(m->mapping);
        if (m->file != INVALID_HANDLE_VALUE)
            CloseHandle(m->file);
    }
    for (i = 0; i < sample_count; i++) {
        const Sample *s = &samples[i];
        wsprintfA(row, "P\t%08x\t%08x\t%08x\t%08x\t%08x\t%u\t%u\t%u\t%u\t%u\t%s\t%s\t%s\r\n",
                  s->page, s->allocation, s->type, s->protection, s->pc, s->module,
                  s->first, s->last, s->count, s->file_fixups, s->memory, s->disk, s->relocated);
        log_line(row);
    }
    wsprintfA(row, "END\t%u\t%u\t%u\t%u\t%u\t%u\t%u\r\n", exit_code, now_ms(), SAMPLE_MS,
              interval_count, executions, samples_failed, dropped);
    log_line(row);
}

void WINAPI start(void)
{
    static STARTUPINFOA startup;
    PROCESS_INFORMATION child;
    DEBUG_EVENT event;
    char exe[MAX_PATH], directory[MAX_PATH], command[MAX_PATH + 3];
    char *argument = GetCommandLineA(), *end;
    DWORD next_sample = 0, exit_code = MAXDWORD;
    BOOL entry_breakpoint = FALSE, finished = FALSE;

    if (*argument == '"') {
        do { argument++; } while (*argument && *argument != '"');
        if (*argument) argument++;
    } else {
        while (*argument && *argument != ' ') argument++;
    }
    while (*argument == ' ') argument++;
    if (*argument != '"')
        ExitProcess(2);
    end = ++argument;
    while (*end && *end != '"') end++;
    if (end == argument || end - argument >= MAX_PATH || *end != '"')
        ExitProcess(2);
    lstrcpynA(exe, argument, (int)(end - argument) + 1);
    lstrcpyA(directory, exe);
    end = directory + lstrlenA(directory);
    while (end > directory && *end != '\\') end--;
    if (end == directory)
        ExitProcess(2);
    *end = '\0';
    if (!CryptAcquireContextA(&provider, NULL, NULL, PROV_RSA_AES, CRYPT_VERIFYCONTEXT) &&
        !CryptAcquireContextA(&provider, NULL, "Microsoft Enhanced RSA and AES Cryptographic Provider (Prototype)",
                              PROV_RSA_AES, CRYPT_VERIFYCONTEXT))
        ExitProcess(3);
    log_file = CreateFileA("C:\\S0TRACE.TSV", GENERIC_WRITE, FILE_SHARE_READ, NULL,
                           CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (log_file == INVALID_HANDLE_VALUE)
        ExitProcess(4);
    startup.cb = sizeof(startup);
    wsprintfA(command, "\"%s\"", exe);
    begun = GetTickCount();
    log_line("S0TRACE\t1\r\n");
    if (!CreateProcessA(exe, command, NULL, NULL, FALSE, DEBUG_ONLY_THIS_PROCESS,
                        NULL, directory, &startup, &child)) {
        char row[64];
        wsprintfA(row, "LAUNCH_ERROR\t%u\r\n", GetLastError());
        log_line(row);
        ExitProcess(5);
    }
    process = child.hProcess;
    CloseHandle(child.hThread);

    while (!finished) {
        if (WaitForDebugEvent(&event, SAMPLE_MS)) {
            DWORD status = DBG_CONTINUE, i;
            switch (event.dwDebugEventCode) {
            case CREATE_PROCESS_DEBUG_EVENT:
                set_thread(event.dwThreadId, event.u.CreateProcessInfo.hThread);
                add_module((DWORD)(ULONG_PTR)event.u.CreateProcessInfo.lpBaseOfImage,
                           event.u.CreateProcessInfo.hFile, exe);
                break;
            case LOAD_DLL_DEBUG_EVENT:
                add_module((DWORD)(ULONG_PTR)event.u.LoadDll.lpBaseOfDll, event.u.LoadDll.hFile, NULL);
                break;
            case UNLOAD_DLL_DEBUG_EVENT:
                for (i = module_count; i; i--) {
                    Module *m = &modules[i - 1];
                    if (m->address == (DWORD)(ULONG_PTR)event.u.UnloadDll.lpBaseOfDll && m->unloaded == MAXDWORD) {
                        m->unloaded = now_ms();
                        break;
                    }
                }
                break;
            case CREATE_THREAD_DEBUG_EVENT:
                set_thread(event.dwThreadId, event.u.CreateThread.hThread);
                break;
            case EXIT_THREAD_DEBUG_EVENT:
                set_thread(event.dwThreadId, NULL);
                break;
            case EXCEPTION_DEBUG_EVENT: {
                char row[128];
                const EXCEPTION_DEBUG_INFO *exception = &event.u.Exception;
                DWORD code = exception->ExceptionRecord.ExceptionCode;
                wsprintfA(row, "X\t%u\t%u\t%08x\t%08x\t%u\r\n", now_ms(), event.dwThreadId,
                          code, (DWORD)(ULONG_PTR)exception->ExceptionRecord.ExceptionAddress,
                          exception->dwFirstChance);
                log_line(row);
                if (code == EXCEPTION_BREAKPOINT && !entry_breakpoint)
                    entry_breakpoint = TRUE;
                else
                    status = DBG_EXCEPTION_NOT_HANDLED;
                break;
            }
            case EXIT_PROCESS_DEBUG_EVENT:
                exit_code = event.u.ExitProcess.dwExitCode;
                finished = TRUE;
                break;
            }
            if (!ContinueDebugEvent(event.dwProcessId, event.dwThreadId, status))
                break;
        } else if (WaitForSingleObject(process, 0) == WAIT_OBJECT_0) {
            GetExitCodeProcess(process, &exit_code);
            break;
        }
        if (!finished && now_ms() >= next_sample) {
            sample_threads();
            next_sample = now_ms() + SAMPLE_MS;
        }
    }
    write_result(exit_code);
    FlushFileBuffers(log_file);
    CloseHandle(log_file);
    CloseHandle(process);
    CryptReleaseContext(provider, 0);
    ExitProcess(log_failed ? 6 : 0);
}
