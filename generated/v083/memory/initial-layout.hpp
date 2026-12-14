namespace initial {
constexpr char source[] = "e9a991ba3c50185f229dea6e8ef8914e6f67aa5b754c3f066e23e951cce551f8";
constexpr uint32_t base = 4194304, size = 11091968,
    entry = 6701043, stack = 1048576;
constexpr uint32_t exports = 9908224, exports_size = 143;
constexpr uint32_t imports = 11083776, imports_size = 340;
constexpr uint32_t resources = 8359936, resources_size = 128208;
constexpr uint32_t tls = 0, tls_size = 0;
constexpr struct Segment { const char *name; uint32_t rva, span, raw, flags, offset, length; } segments[] = {
    {".text", 4096, 7270400, 7270400, 1610612768u, 0, 7267842},
    {".rdata", 7274496, 946176, 946176, 1073741888u, 7267842, 941012},
    {".data", 8220672, 139264, 69632, 3221225536u, 8208854, 67700},
    {".rsrc", 8359936, 1548288, 128208, 1073741888u, 8276554, 128201},
    {".export", 9908224, 1175552, 4096, 1073741888u, 8404755, 142},
    {".import", 11083776, 8192, 8192, 1073741888u, 8404897, 4655},
};
constexpr size_t bytes = 8409552;
constexpr char digest[] = "5432b16a37ed9dd37f5ea201e090dee319dd6dd31d235250dddd6037547dd668";
}
