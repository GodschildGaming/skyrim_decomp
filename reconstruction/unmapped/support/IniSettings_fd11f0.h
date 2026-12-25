// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// IniSettings_fd11f0::GetMainKey, IniSettings_fd11f0, IniSetting_fd11f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, value, key, kKeyBytes, a_setting, a_mainKey: GUESS(low); the section part of the name of a setting
// g_mainSection1a69e40: STANDIN GUESS(low); the text is not recovered
#pragma once

#include <cstddef>
#include <cstdint>


// Partial view of IniSetting_fd11f0: the name, which has the form key:section.
struct IniSetting_fd11f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t value;  // 08
    const char*   key;    // 10
};

extern const char g_mainSection1a69e40[];  // address 0x1a69e40

// No data members: partial view of IniSettings_fd11f0.
struct IniSettings_fd11f0
{
    static constexpr std::size_t kKeyBytes = 64;

    static void GetMainKey(const IniSetting_fd11f0& a_setting, char* a_mainKey);
};
