#define WINVER 0x0501
#define _WIN32_WINNT 0x0501
#include <windows.h>
#include <tlhelp32.h>

static void write_text(const char *text)
{
    DWORD written;
    WriteFile(GetStdHandle(STD_OUTPUT_HANDLE), text, (DWORD)lstrlenA(text), &written, NULL);
}

static void write_line(const char *text)
{
    write_text(text);
    write_text("\r\n");
}

static void write_number(const char *format, DWORD number)
{
    char text[96];
    wsprintfA(text, format, number);
    write_line(text);
}

static BOOL CALLBACK print_dialog_label(HWND control, LPARAM unused)
{
    WCHAR class_name[24];
    WCHAR label[512];
    DWORD_PTR length;
    DWORD_PTR index;
    (void)unused;

    if (!GetClassNameW(control, class_name, 24) || lstrcmpiW(class_name, L"Static") != 0)
        return TRUE;
    if (!SendMessageTimeoutW(control, WM_GETTEXT, 512, (LPARAM)label,
                             SMTO_ABORTIFHUNG, 250, &length) || !length)
        return TRUE;
    write_text("Dialog: ");
    for (index = 0; index < length; index++) {
        unsigned int ch = label[index];
        char text[8];
        if (ch >= 32 && ch < 127) {
            text[0] = (char)ch;
            text[1] = '\0';
        } else {
            wsprintfA(text, "\\u%04x", ch);
        }
        write_text(text);
    }
    write_line("");
    return TRUE;
}

static BOOL CALLBACK print_dialog(HWND window, LPARAM expected_pid)
{
    DWORD pid;
    WCHAR class_name[24];
    GetWindowThreadProcessId(window, &pid);
    if (pid == (DWORD)expected_pid && IsWindowVisible(window) &&
        GetClassNameW(window, class_name, 24) && lstrcmpW(class_name, L"#32770") == 0)
        EnumChildWindows(window, print_dialog_label, 0);
    return TRUE;
}

static void print_modules(DWORD pid)
{
    MODULEENTRY32 entry;
    HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPMODULE, pid);
    BOOL more;
    if (snapshot == INVALID_HANDLE_VALUE) {
        write_number("Module snapshot failed: %u", GetLastError());
        return;
    }
    entry.dwSize = sizeof(entry);
    for (more = Module32First(snapshot, &entry); more; more = Module32Next(snapshot, &entry)) {
        if (!lstrcmpiA(entry.szModule, "d3d8.dll") || !lstrcmpiA(entry.szModule, "Gr2D_DX8.dll") ||
            !lstrcmpiA(entry.szModule, "MapleStory.exe") || !lstrcmpiA(entry.szModule, "GMSv83_4GB.exe"))
            write_line(entry.szExePath);
    }
    CloseHandle(snapshot);
    EnumWindows(print_dialog, (LPARAM)pid);
}

void WINAPI start(void)
{
    PROCESSENTRY32 entry;
    HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    BOOL more;
    BOOL found = FALSE;

    if (snapshot == INVALID_HANDLE_VALUE) {
        write_number("Process snapshot failed: %u", GetLastError());
        ExitProcess(1);
    }
    entry.dwSize = sizeof(entry);
    for (more = Process32First(snapshot, &entry); more; more = Process32Next(snapshot, &entry)) {
        if (!lstrcmpiA(entry.szExeFile, "MapleStory.exe") || !lstrcmpiA(entry.szExeFile, "GMSv83_4GB.exe")) {
            found = TRUE;
            write_number("PID %u", entry.th32ProcessID);
            print_modules(entry.th32ProcessID);
        }
    }
    CloseHandle(snapshot);
    if (!found)
        write_line("No MapleStory game process found.");
    ExitProcess(found ? 0 : 1);
}
