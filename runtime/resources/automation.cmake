set(AUTOMATION_SOURCE "${POP_ROOT}/runtime/oleaut32.cpp")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${AUTOMATION_SOURCE}")
file(READ "${AUTOMATION_SOURCE}" AUTOMATION_CODE)

function(s4_update_automation before after)
    string(FIND "${AUTOMATION_CODE}" "${before}" position)
    if(position LESS 0)
        message(FATAL_ERROR "The pinned OLE Automation implementation changed")
    endif()
    string(REPLACE "${before}" "${after}" AUTOMATION_CODE "${AUTOMATION_CODE}")
    set(AUTOMATION_CODE "${AUTOMATION_CODE}" PARENT_SCOPE)
endfunction()

# WZ can lend Automation strings from its own allocator. Validate the frame
# for reads and keep frees restricted to allocations made by the shim.
s4_update_automation([=[bool bstr_valid(uint32_t b) {]=] [=[bool bstr_owned(uint32_t b) {]=])
s4_update_automation([=[void bstr_free(uint32_t b) {
    if (b && bstr_valid(b))]=] [=[
bool bstr_valid(uint32_t b) {
    if (!b)
        return true;
    if (b < 4 || !valid(b - 4, 6) || (heap_owns(b - 4) && !bstr_owned(b)))
        return false;
    const uint32_t bytes = rd32(b - 4);
    return !(bytes & 1) && uint64_t(b) + bytes + 2 <= GUEST_SIZE &&
           valid(b, bytes + 2) && rd16(b + bytes) == 0;
}
void bstr_free(uint32_t b) {
    if (b && bstr_owned(b))]=])

# The client also imports the NUL-terminated entry and explicit array teardown.
s4_update_automation("void o_SysAllocStringLen(X86 *c) {" [=[void o_SysAllocString(X86 *c) {
    const auto p = arg(c, 0);
    for (uint32_t i = 0; p && uint64_t(p) + 2ull * i + 2 <= GUEST_SIZE; ++i) {
        const auto at = p + 2 * i;
        if (!valid(at, 2))
            break;
        if (rd16(at) == 0) {
            set_eax(c, bstr_alloc(p, i));
            return;
        }
    }
    set_eax(c, 0);
}
void o_SafeArrayDestroy(X86 *c) {
    set_eax(c, array_destroy(arg(c, 0)));
}
void o_SysAllocStringLen(X86 *c) {]=])
s4_update_automation("    O(VariantInit, 1)," [=[    O(SysAllocString, 1), O(SafeArrayDestroy, 1),
    O(VariantInit, 1),]=])

# Extend the pinned VARIANT copy/clear path, preserving its ownership and
# rollback rules for BSTRs and SAFEARRAYs.
s4_update_automation([=[bstr_free(rd32(v + 8));]=] [=[{
            bstr_free(rd32(v + 8));
        } else if (s4_interface_variant(vt)) {
            const auto object = rd32(v + 8);
            if (object)
                return s4_variant_reference(object, 2, v) ? 0 : INVALID;
        }]=])
s4_update_automation([=[uint32_t size = vt & ARRAY ? 4 : element_size(vt);]=]
                     [=[uint32_t size = (vt & ARRAY) || s4_interface_variant(vt) ? 4 : element_size(vt);]=])
s4_update_automation([=[} else if (vt != 0 && vt != 1 && !element_size(vt))]=]
                     [=[} else if (s4_interface_variant(vt)) {
            owned = rd32(payload);
            if (!s4_variant_reference(owned, 1))
                return INVALID;
        } else if (vt != 0 && vt != 1 && !element_size(vt))]=])
s4_update_automation([=[array_destroy(owned);
        return hr;]=] [=[array_destroy(owned);
        else if (s4_interface_variant(vt))
            s4_variant_reference(owned, 2);
        return hr;]=])
s4_update_automation([=[    if (!(to == 3 || to == 5 || to == 8 || to == 11)) {]=] [=[
    if ((s4_interface_variant(uint16_t(to)) || to == 3 || to == 19) &&
        uint16_t(rd16(src) & ~BYREF) == to) {
        set_eax(c, variant_copy(dst, src, true));
        return;
    }
    if (!(to == 3 || to == 5 || to == 8 || to == 11 || to == 19)) {]=])
s4_update_automation("from == 3 || from == 5 || from == 8 || from == 11"
                     "from == 0 || from == 2 || from == 3 || from == 5 || from == 8 || from == 11 || from == 19")
s4_update_automation([=[            number = int32_t(rd32(tmp + 8));
        else if (from == 5)]=] [=[            number = to == 19 ? double(rd32(tmp + 8)) : double(int32_t(rd32(tmp + 8)));
        else if (from == 19)
            number = to == 3 ? double(int32_t(rd32(tmp + 8))) : double(rd32(tmp + 8));
        else if (from == 5)]=])
s4_update_automation([=[        else if (from == 11)
            number = int16_t(rd16(tmp + 8));]=]
                     [=[        else if (from == 2 || from == 11)
            number = int16_t(rd16(tmp + 8));]=])
# An empty value is numeric zero or an allocated zero-length BSTR.
s4_update_automation([=[        else {
            uint32_t b = rd32(tmp + 8);
            text = gm_wstr]=] [=[        else if (from == 8) {
            uint32_t b = rd32(tmp + 8);
            text = gm_wstr]=])
s4_update_automation("if (!hr && to == 8 && from != 8) {" "if (!hr && to == 8 && from != 8 && from != 0) {")
s4_update_automation("if (!hr && to == 3) {" "if (!hr && (to == 3 || to == 19)) {")
s4_update_automation([=[        if (number < INT32_MIN || number > INT32_MAX)
            hr = MISMATCH;]=] [=[        if (to == 19 && (number < 0 || number > UINT32_MAX))
            hr = 0x8002000au; // DISP_E_OVERFLOW
        else if (to == 3 && (number < INT32_MIN || number > INT32_MAX))
            hr = MISMATCH;]=])
s4_update_automation([=[        else if (to == 11)
            wr16(dst + 8, number ? 0xffff : 0);]=] [=[        else if (to == 19)
            wr32(dst + 8, uint32_t(number));
        else if (to == 11)
            wr16(dst + 8, number ? 0xffff : 0);]=])
file(CONFIGURE OUTPUT "${CMAKE_BINARY_DIR}/generated/oleaut32.cpp"
    CONTENT "#include \"${CMAKE_CURRENT_LIST_DIR}/automation.hpp\"\n${AUTOMATION_CODE}" @ONLY)
