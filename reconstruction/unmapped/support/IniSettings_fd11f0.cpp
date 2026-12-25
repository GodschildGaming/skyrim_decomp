// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: IniSettings_fd11f0::GetMainKey.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfd11f0 IniSettings_fd11f0::GetMainKey
// CI hash: 0xfd11f0 ?GetMainKey@IniSettings_fd11f0@@SAXAEBUIniSetting_fd11f0@@PEAD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c93810.cpp:1
// Adapted bodies: IniSettings_fd11f0::GetMainKey.
#include "IniSettings_fd11f0.h"

#include <cstring>

// A name without a colon belongs to the default section.
void IniSettings_fd11f0::GetMainKey(const IniSetting_fd11f0& a_setting, char* a_mainKey)
{
    const char* section = g_mainSection1a69e40;
    if (a_mainKey) {
        if (a_setting.key) {
            const char* const colon = std::strchr(a_setting.key, ':');
            if (colon) {
                section = colon + 1;
            }
        }
        strcpy_s(a_mainKey, kKeyBytes, section);
    }
}
