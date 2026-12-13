#include "startup.hpp"
#include "imports.h"
#include "resources.h"
#include "win32.h"
#include "../backends/graphics/metal.hpp"

#include <string>

namespace {
// The locked client's connection-error dialog uses a standard dialog resource.
// Its WM_PAINT handler reads the message from the live error-dialog object.
constexpr uint32_t error_template = 0x73;
constexpr uint32_t error_dialog_proc = 0x0068e480;
constexpr uint32_t error_dialog_object = 0x00bedbb4;
constexpr uint32_t startup_error_template = 0x6d;
constexpr uint32_t startup_error_proc = 0x0068dd66;
constexpr uint32_t startup_error_object = 0x00bedbb0;
constexpr uint32_t dialog_handle = 0x44000001;
constexpr uint32_t wm_close = 0x0010, wm_command = 0x0111;

thread_local bool modal_active;
thread_local bool modal_ended;
thread_local uint32_t modal_result;

std::string dialog_title(X86 *cpu, uint32_t template_id, uint16_t controls)
{
    uint32_t size = 0;
    const auto entry = resource_find(5, template_id);
    const auto address = entry ? resource_data(entry, &size) : 0;
    // A standard DLGTEMPLATE followed by an empty menu and default class.
    if (!address || size < 24 || rd16(address + 8) != controls ||
        rd16(address + 18) || rd16(address + 20))
        s3_unsupported_arguments(cpu);
    std::string title;
    for (uint32_t offset = 22; offset + 1 < size; offset += 2) {
        const auto code = rd16(address + offset);
        if (!code) return title;
        if (code >= 128) s3_unsupported_arguments(cpu);
        title.push_back(static_cast<char>(code));
    }
    s3_unsupported_arguments(cpu);
}

void dialog_box(X86 *cpu)
{
    const auto template_id = arg(cpu, 1), procedure = arg(cpu, 3);
    const bool retry = template_id == error_template && procedure == error_dialog_proc;
    const bool startup_error = template_id == startup_error_template && procedure == startup_error_proc;
    if (arg(cpu, 0) || arg(cpu, 2) || arg(cpu, 4) || modal_active || (!retry && !startup_error))
        s3_unsupported_arguments(cpu);
    const auto object = rd32(retry ? error_dialog_object : startup_error_object);
    if (!object || !gm_valid(object, 8)) s3_unsupported_arguments(cpu);
    const auto message_address = rd32(object + 4);
    const auto message = gm_str(message_address, 4096);
    if (!message_address || !gm_valid(message_address, uint32_t(message.size() + 1)) ||
        rd8(message_address + uint32_t(message.size()))) s3_unsupported_arguments(cpu);
    const auto title = dialog_title(cpu, template_id, retry ? 2 : 1);
    std::fprintf(stderr, "S6_MODAL %s\n", retry ? "connection_error" : "startup_error");
    const int selection = s4_show_guest_dialog(title.c_str(), message.c_str(), retry);
    if (selection == -2) {
        set_last_error(31);
        return set_eax(cpu, UINT32_MAX);
    }

    modal_active = true;
    modal_ended = false;
    const auto message_id = selection < 0 ? wm_close : wm_command;
    guest_call(cpu, procedure, dialog_handle, message_id, selection < 0 ? 0 : uint32_t(selection), 0);
    modal_active = false;
    if (!modal_ended) s3_unsupported_arguments(cpu);
    set_eax(cpu, modal_result);
}

void end_dialog(X86 *cpu)
{
    if (!modal_active || arg(cpu, 0) != dialog_handle) return set_eax(cpu, 0);
    modal_result = arg(cpu, 1);
    modal_ended = true;
    set_eax(cpu, 1);
}

void format_message(X86 *cpu)
{
    // The XP system message for STG_E_FILENOTFOUND contains a %1 insertion.
    // The client requests expansion with no arguments and falls back to its error code.
    constexpr uint32_t allocate_system_message = 0x1100;
    constexpr uint32_t storage_file_not_found = 0x80030002;
    if (arg(cpu, 0) != allocate_system_message || arg(cpu, 1) ||
        arg(cpu, 2) != storage_file_not_found || arg(cpu, 3) != 0x400 ||
        !gm_valid(arg(cpu, 4), 4) || arg(cpu, 5) || arg(cpu, 6))
        s3_unsupported_arguments(cpu);
    set_last_error(87); // ERROR_INVALID_PARAMETER
    set_eax(cpu, 0);
}
}

void s6_register_guest_dialog()
{
    static const ImportShim shims[] = {
        {"user32.dll", "DialogBoxParamA", 5, dialog_box},
        {"user32.dll", "EndDialog", 2, end_dialog},
        {"kernel32.dll", "FormatMessageA", 7, format_message},
    };
    imports_register(shims, sizeof(shims) / sizeof(shims[0]));
}
