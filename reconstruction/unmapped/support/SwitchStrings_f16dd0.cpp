// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SwitchStrings_f16dd0::SetValue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf16dd0 SwitchStrings_f16dd0::SetValue
// CI hash: 0xf16dd0 ?SetValue@SwitchStrings_f16dd0@@QEAAXIPEAPEBDH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_5_o2.cpp:575
// Adapted bodies: SwitchStrings_f16dd0::SetValue.
#include "SwitchStrings_f16dd0.h"

// The old texts are freed first; an index outside the list selects nothing.
void SwitchStrings_f16dd0::SetValue(std::uint32_t a_count, const char** a_values, std::int32_t a_index)
{
    for (std::uint32_t i = 0; i < count; ++i) {
        Unlockeaca30::Functioneaca30(values[i]);
    }
    Unlockeaca30::Functioneaca30(values);
    if (a_values && a_count) {
        count = a_count;
        if (a_index > -1 && a_index < static_cast<std::int32_t>(a_count)) {
            index = a_index;
        } else {
            index = -1;
        }
        values = static_cast<char**>(Unlockeac790::Functioneac790(a_count * sizeof(char*)));
        for (std::uint32_t i = 0; i < a_count; ++i) {
            if (a_values[i]) {
                const std::size_t length = std::strlen(a_values[i]) + 1;
                values[i] = static_cast<char*>(Unlockeac790::Functioneac790(length));
                strcpy_s(values[i], length, a_values[i]);
            } else {
                values[i] = nullptr;
            }
        }
    } else {
        count = 0;
        values = nullptr;
        index = -1;
    }
}
