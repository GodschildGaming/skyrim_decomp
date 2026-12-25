// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SwitchStrings_f16dd0::SetValue, SwitchStrings_f16dd0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, count, unk1C, values, index, a_count, a_values, a_index, length: GUESS(low); replaces the texts held by copies of the given ones
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/Unlockeac790.h"
#include "bscore/Unlockeaca30.h"

// Partial view of SwitchStrings_f16dd0: the texts and the selected one.
struct SwitchStrings_f16dd0
{
    void SetValue(std::uint32_t a_count, const char** a_values, std::int32_t a_index);

    std::uint64_t unk00[3];  // 00
    std::uint32_t count;     // 18
    std::uint32_t unk1C;     // 1C
    char**        values;    // 20
    std::int32_t  index;     // 28
};
