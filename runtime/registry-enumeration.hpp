#pragma once

namespace {
void reg_enum_value_ansi(X86 *cpu)
{
    const auto output = arg(cpu, 2), length = arg(cpu, 3);
    if (!output || !length || arg(cpu, 4) || !gm_valid(length, 4)) return set_eax(cpu, 87);

    const auto path = key_path(arg(cpu, 0), "");
    if (path.empty()) return set_eax(cpu, 6);
    const auto key = regstore().find(path);
    const auto index = arg(cpu, 1);
    if (key == regstore().end() || index >= key->second.size()) return set_eax(cpu, 259);

    auto value = key->second.begin();
    std::advance(value, index);
    const auto name_size = uint32_t(value->first.size());
    if (rd32(length) <= name_size) return set_eax(cpu, 234);
    if (!gm_valid(output, name_size + 1)) return set_eax(cpu, 87);
    const auto result = reg_read_value(value->second, false, arg(cpu, 5), arg(cpu, 6), arg(cpu, 7));
    if (result) return set_eax(cpu, result);

    gm_put_str(output, value->first.c_str(), name_size + 1);
    wr32(length, name_size);
    set_eax(cpu, 0);
}

void reg_delete_value_ansi(X86 *cpu)
{
    const auto path = key_path(arg(cpu, 0), "");
    if (path.empty()) return set_eax(cpu, 6);
    const auto key = regstore().find(path);
    const auto name = gm_str(arg(cpu, 1), 32768);
    if (key == regstore().end() || !key->second.erase(name)) return set_eax(cpu, 2);
    g_registry_dirty = true;
    set_eax(cpu, 0);
}

void reg_query_default_value_ansi(X86 *cpu)
{
    const auto subkey = arg(cpu, 1);
    if (subkey && !gm_valid(subkey, 1)) return set_eax(cpu, 87);
    const auto path = key_path(arg(cpu, 0), subkey ? gm_str(subkey, 32768) : std::string());
    if (path.empty()) return set_eax(cpu, 6);
    const auto key = regstore().find(path);
    if (key == regstore().end()) return set_eax(cpu, 2);
    const auto value = key->second.find("");
    if (value == key->second.end()) return set_eax(cpu, 2);
    set_eax(cpu, reg_read_value(value->second, false, 0, arg(cpu, 2), arg(cpu, 3)));
}
}

void s5_register_registry()
{
    const ImportShim shims[] = {
        {"advapi32.dll", "RegEnumValueA", 8, reg_enum_value_ansi},
        {"advapi32.dll", "RegDeleteValueA", 2, reg_delete_value_ansi},
        {"advapi32.dll", "RegQueryValueA", 4, reg_query_default_value_ansi},
    };
    imports_register(shims, std::size(shims));
}
