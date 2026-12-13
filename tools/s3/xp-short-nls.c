#include <windows.h>

void _start(void) {
    struct {
        DWORD signature, required, written, last_error;
        char result[16];
    } test;
    test.signature = 0x35534c4e;
    for (int i = 0; i < 16; ++i) test.result[i] = '!';
    test.required = WideCharToMultiByte(CP_ACP, 0, L"MAPLE", -1, NULL, 0, NULL, NULL);
    SetLastError(0);
    test.written = WideCharToMultiByte(CP_ACP, 0, L"MAPLE", -1, test.result, 5, NULL, NULL);
    test.last_error = GetLastError();
    HANDLE file = CreateFileW(L"D:\\S3NLS.BIN", GENERIC_WRITE, 0, NULL, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    DWORD bytes = 0;
    if (file != INVALID_HANDLE_VALUE) {
        WriteFile(file, &test, sizeof(test), &bytes, NULL);
        FlushFileBuffers(file);
        CloseHandle(file);
    }
    ExitProcess(bytes == sizeof(test) ? 0 : 1);
}
