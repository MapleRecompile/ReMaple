set(restore_site "    memcpy(g_mem + m->base, m->initial_image.data(), m->initial_image.size());")
string(FIND "${S4_KERNEL_CODE}" "${restore_site}" first_site)
string(FIND "${S4_KERNEL_CODE}" "${restore_site}" last_site REVERSE)
if(first_site LESS 0 OR NOT first_site EQUAL last_site)
    message(FATAL_ERROR "Review mapped module restore boundary")
endif()
string(REPLACE "${restore_site}" [=[    const auto skipped = s8_restore_data(g_mem + m->base, m->initial_image.data(), m->size);
    fprintf(stderr, "S8_RESTORE base=%08x bytes=%u skipped=%u\n", m->base, m->size, skipped);]=]
    S4_KERNEL_CODE "${S4_KERNEL_CODE}")
string(PREPEND S4_KERNEL_CODE "extern \"C\" unsigned s8_restore_data(unsigned char*,const unsigned char*,unsigned);\n")
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/s4_kernel32.cpp" CONTENT "${S4_KERNEL_CODE}" @ONLY)
