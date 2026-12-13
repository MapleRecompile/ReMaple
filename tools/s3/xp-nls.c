#include <windows.h>

struct Case {
    WCHAR unicode[256];
    WORD types[256];
    WCHAR lowercase[256];
    WCHAR uppercase[256];
};

static struct {
    DWORD magic, ansi, oem, locale;
    struct Case cp1252, cp437, cp850, latin;
} result;

static BOOL classify(struct Case *out)
{
    if (!GetStringTypeW(CT_CTYPE1, out->unicode, 256, out->types)) return FALSE;
    for (unsigned i = 0; i < 256; ++i) {
        WCHAR mapped[4];
        out->lowercase[i] = LCMapStringW(result.locale, LCMAP_LOWERCASE, out->unicode + i, 1, mapped, 4) == 1
            ? mapped[0] : 0xffff;
        out->uppercase[i] = LCMapStringW(result.locale, LCMAP_UPPERCASE, out->unicode + i, 1, mapped, 4) == 1
            ? mapped[0] : 0xffff;
    }
    return TRUE;
}

static BOOL capture(UINT codepage, struct Case *out)
{
    CHAR bytes[256];
    for (unsigned i = 0; i < 256; ++i) bytes[i] = (CHAR)i;
    return MultiByteToWideChar(codepage, MB_PRECOMPOSED, bytes, 256, out->unicode, 256) == 256 && classify(out);
}

void _start(void)
{
    result.magic = 0x34534c4e;
    result.ansi = GetACP();
    result.oem = GetOEMCP();
    result.locale = GetUserDefaultLCID();
    for (unsigned i = 0; i < 256; ++i) result.latin.unicode[i] = (WCHAR)i;
    if (!capture(1252, &result.cp1252) || !capture(437, &result.cp437) ||
        !capture(850, &result.cp850) || !classify(&result.latin)) ExitProcess(2);
    HANDLE file = CreateFileA("D:\\S3NLS.BIN", GENERIC_WRITE, 0, 0, CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, 0);
    DWORD written = 0;
    if (file == INVALID_HANDLE_VALUE || !WriteFile(file, &result, sizeof(result), &written, 0) ||
        written != sizeof(result) || !FlushFileBuffers(file) || !CloseHandle(file)) ExitProcess(3);
    ExitProcess(0);
}
