"""Isolate the file, mapping and handle implementations from the browser build."""
from fixture import ROOT


def io_sources():
    runtime=ROOT/'tools/vendor/recomp-kit/runtime'
    kernel=(runtime/'kernel32.cpp').read_text()
    files=(ROOT/'runtime/file-kernel.inc').read_text()
    yield files
    stdio=(runtime/'crt_stdio.cpp').read_text()
    def section(src,a,b):
        start=src.index(a)
        return src[start:src.index(b,start)]
    def body(src,sig):
        return section(src,sig,'\n}')+'\n}'

    memory=(runtime/'memory.cpp').read_text()
    for sig in ['std::string gm_str(', 'uint32_t gm_put_str(', 'std::string gm_wstr(', 'uint32_t gm_put_wstr(']:
        yield body(memory,sig)
    for sig in ['uint32_t attrs_for(', 'bool wildcard_match_raw(', 'bool wildcard_match(',
                'void fill_find_data(', 'bool reuse_named_object(', 'bool win32_close_handle(']:
        yield body(kernel,sig)
    for name in ['create_file_named','get_file_attributes_named','delete_file_named','copy_file_named',
                 'find_first_named','find_next','volume_information_named','create_event_named',
                 'create_mutex_named','k_CreateFileA','k_GetFileSize','k_GetFileType',
                 'k_CloseHandle','k_GetFileAttributesA','k_DeleteFileA','k_CopyFileA','k_FindFirstFileA','k_FindNextFileA',
                 'k_GetVolumeInformationA','k_CreateEventA','k_CreateMutexA','k_SetUnhandledExceptionFilter']:
        yield body(kernel,'void '+name+'(X86 *c'+(') {' if name.startswith('k_') else ','))
    wide=(runtime/'kernel32_wide.cpp').read_text()
    yield body(kernel,'static bool file_promote_for_write(')
    for name in ('CreateFileW','GetFileAttributesW','FindFirstFileW','FindNextFileW','GetVolumeInformationW',
                 'VirtualProtect','VirtualQuery'):
        if name=='VirtualQuery':
            yield body(wide,'uint32_t virtual_query(')
        yield body(wide,'void k_'+name+'(')
    yield body(wide,'void k_CreateEventW(')
    yield body(wide,'void k_DeleteFileW(')
    yield section(kernel,'struct VmRegion {','// Pseudo module handles.')
    yield body(kernel,'std::map<uint32_t, VmRegion>::iterator vm_find(')
    for name in ['VirtualAlloc','VirtualFree','WriteFile','SetEndOfFile','FlushFileBuffers','CreateThread','ResumeThread','SuspendThread','GetExitCodeThread','ExitThread','ExitProcess','TerminateProcess','RaiseException']:
        sig='void k_'+name+'(X86 *c) {'
        code=body(kernel,sig)
        if code not in (ROOT/'tools/bin/s8/current-guard/build/generated/s4_kernel32.cpp').read_text():
            raise ValueError('kernel variant '+name)
        yield code
    startup=(ROOT/'runtime/startup.cpp').read_text()
    yield body(wide,'void k_GetCurrentProcessId(')
    entry='{"KERNEL32.dll", "TerminateProcess", 2, k_TerminateProcess}'
    if kernel.count(entry)!=1 or 'guest_process.close(arg(c, 0))' not in startup:
        raise ValueError('guest process lifetime changed')
    exit_entry='{"KERNEL32.dll", "ExitProcess", 1, k_ExitProcess}'
    thread_entry='{"KERNEL32.dll", "ExitThread", 1, k_ExitThread}'
    if kernel.count(exit_entry)!=1 or kernel.count(thread_entry)!=1 or '__thread uint32_t t_id = 1;' not in kernel:
        raise ValueError('guest exit registration changed')
    yield 'const ImportShim g_kernel32_shims[]={'+entry+','+exit_entry+','+thread_entry+'};'
    user=(runtime/'user32.cpp').read_text()
    yield body(user,'uint32_t message_box_default(')
    yield 'const size_t g_kernel32_shim_count=std::size(g_kernel32_shims);'
    segment=section(startup,'const ImportShim boundaries[] = {','#ifndef V083_LEGACY_READONLY_FILES')
    approved=section(startup,'constexpr std::string_view approved[]','};')
    if (startup.count('#include "guest_process.hpp"')!=1 or
            startup.count('imports_register(boundaries, std::size(boundaries));')!=1):
        raise ValueError('missing guest process registration')
    for api in ('CreateIoCompletionPort','PostQueuedCompletionStatus','GetQueuedCompletionStatus',
                'OpenProcess','GetExitCodeProcess','TerminateProcess','TerminateThread',
                'FatalAppExitA','SetConsoleCtrlHandler','MessageBoxA','MessageBoxW'):
        label='"'+api+'"'
        routed='api == '+label in startup if api.startswith('MessageBox') else label in approved
        if segment.count(label)!=1 or not routed:
            raise ValueError('missing guest process route '+api)
    yield body(kernel,'uint32_t win32_create_event(')
    yield body(kernel,'bool win32_signal_event(')
    yield '#include "guest_process.hpp"'
    yield '#include "guest_tokens.hpp"'
    yield body(startup,'static void open_guest_process_token(')
    yield segment.replace('boundaries[]','process_entries[]')+'};'
    for name in ['format_log_message','create_child_process']:
        yield body(startup,'static void '+name+'(')
    crt=(runtime/'crt_startup.cpp').read_text()
    yield 'namespace crt {'
    for sig in ['template <bool Error = false> void initterm(', 'void thread_entry(',
                'template <bool Ex = true> void beginthread_(']:
        yield body(crt,sig)
    yield '}'
    misc=(runtime/'misc.cpp').read_text()
    yield section(misc,'struct VersionResource {','\n};')+'\n};'
    yield 'VersionResource version_resource_named(const std::string &s){return s=="Test.wz"?VersionResource{4096,92}:VersionResource{};}'
    yield body(misc,'uint32_t version_buffer_size(')
    yield 'namespace {'; yield section(misc,'struct VerBlock {','void v_VerQueryValueW(')
    yield body(misc,'void s_SHGetSpecialFolderPathA(')
    yield 'namespace crt {'
    yield body((runtime/'crt_core.cpp').read_text(),'uint32_t string_length(').replace('uint32_t limit)', 'uint32_t limit=1u<<24)')
    core=(runtime/'crt_core.cpp').read_text()
    yield body(core,'std::string text(').replace('uint32_t limit)', 'uint32_t limit=1u<<20)')
    yield body(core,'uint32_t allocate(')
    yield body(core,'void realloc_(')
    yield body((runtime/'crt_cpp.cpp').read_text(),'void delete_(')
    for signature in ('std::vector<uint32_t> exits;', 'std::map<std::pair<std::string, bool>, uint32_t> env_values;'):
        if crt.count(signature)!=1:
            raise ValueError('changed startup state '+signature)
        yield signature
    for sig in ['uint32_t duplicate(', 'std::string wide_text(', 'template <bool Wide = false> void getenv_(',
                'void onexit_(', 'void cexit_(',
                'template <bool Clean = true, bool Thread = false, bool Zero = false> void exit_(']:
        yield body(crt,sig)
    yield section((runtime/'crt_internal.h').read_text(),'struct Args {','} // namespace crt')
    yield body(core,'double Args::f64(')
    yield section(stdio,'constexpr uint32_t bound =','template <bool WideOut = false, bool V = false, bool Count = true>')
    yield section(stdio,'struct File {','uint64_t generation')
    for sig in ['File *file(', 'File *stream(', 'uint32_t stream_address(', 'uint32_t open_file(',
                'template <bool WidePath = false> void fopen_(', 'int get(File &f)',
                'uint64_t write(File &f,', 'template <bool Reading, bool Stream> void transfer(',
                'template <bool Stream, bool Large = false, bool Tell = false> void seek_(',
                'void clear_(', 'void fputs_(', 'template <bool Stream> void close_(']:
        yield body(stdio,sig)
    yield body(stdio,'template <bool WideOut = false, bool V = false, bool Stream = false> void file_print(')
    yield section(stdio,'bool space(','} // namespace')
    yield '}'
    for name,handler in [('fopen','fopen_<>'),('fclose','close_<true>'),('fread','transfer<true, true>'),
                         ('fwrite','transfer<false, true>'),('fseek','seek_<true>'),('ftell','seek_<true, false, true>'),
                         ('clearerr','clear_'),('fputs','fputs_')]:
        if stdio.count('E("'+name+'", '+handler+')')!=1:
            raise ValueError('unexpected stdio registration '+name)
    yield (ROOT/'runtime/readonly_files.hpp').read_text().removeprefix('#pragma once')
    yield body(kernel,'void k_GetStdHandle(')
    yield body(wide,'uint32_t wide_units(')
    yield section(wide,'struct ProfileFile {','void k_WritePrivateProfileStringW(')
    if wide.count('{"KERNEL32.dll", "GetPrivateProfileStringW", 6, k_GetPrivateProfileStringW}')!=1 or '"GetPrivateProfileStringW"' not in approved:
        raise ValueError('unexpected profile reader')
    yield (ROOT/'runtime/legacy_files.hpp').read_text().removeprefix('#pragma once')
    yield (ROOT/'runtime/readonly_mmio.hpp').read_text().removeprefix('#pragma once')
    mount=section(startup,'const ImportShim boundaries[] = {','};').split('#ifndef V083_LEGACY_READONLY_FILES')[1].split('#endif')[0]
    for name in ('CreateDirectoryA','CreateDirectoryW','RemoveDirectoryA','RemoveDirectoryW',
                 'SetFileAttributesA','SetFileAttributesW','GetFileAttributesExA','GetFileInformationByHandle'):
        if mount.count('"'+name+'"')!=1 or '"'+name+'"' not in approved:
            raise ValueError('missing file route '+name)
    for line in mount.splitlines():
        if 'legacy_files::' in line:
            api=line.split('"')[3]
            if '"'+api+'"' not in approved and 'api == "'+api+'"' not in startup:
                raise ValueError('missing legacy route '+api)
    for api in ('mmioOpenA','mmioRead','mmioSeek','mmioClose','mmioDescend','mmioAscend'):
        if mount.count('"'+api+'"')!=1 or 'api == "'+api+'"' not in startup:
            raise ValueError('missing MMIO route '+api)
    yield 'const ImportShim readonly_entries[]={'+mount+'};'
    clipboard=(ROOT/'runtime/clipboard.cpp').read_text()
    yield 'namespace clip {'
    yield section(clipboard,'constexpr uint32_t movable','void s6_register_clipboard()')
    mapping=(ROOT/'runtime/resources/wz-mapping.cpp').read_text()
    yield (ROOT/'runtime/readonly_mapping.hpp').read_text().removeprefix('#pragma once')
    yield section(mapping,'namespace {\nconstexpr uint32_t mapping_granularity','void register_wz_mappings()').replace(
        '#include "../../platforms/wasm/archive.hpp"','#include "archive.hpp"')
    allowed=section(startup,'if (continue_startup && (api == "CreateFileMappingA"','return true;')
    for api in ('OpenFileMappingA','OpenFileMappingW','FlushViewOfFile','CreateFileMappingW'):
        if allowed.count('api == "'+api+'"')!=1:
            raise ValueError('missing WZ startup route '+api)
    if (startup.count('        register_wz_mappings();')!=1 or
            mapping.count('imports_register(shims, std::size(shims));')!=1):
        raise ValueError('changed WZ registration')
    yield section(mapping,'const ImportShim shims[]{','    imports_register(shims,').replace('shims[]','mapping_entries[]')


if __name__=='__main__':
    print('\n'.join(io_sources()))
