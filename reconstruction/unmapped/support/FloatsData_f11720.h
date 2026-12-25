// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FloatsData_f11720::SetArray, FloatsData_f11720: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, count, unk1C, values, a_count, a_values: GUESS(low); replaces the numbers held by a copy of the given ones
#pragma once

#include <cstdint>

#include "bscore/Unlockeac790.h"
#include "bscore/Unlockeaca30.h"

// Partial view of FloatsData_f11720: the list of numbers.
struct FloatsData_f11720
{
    void SetArray(std::uint32_t a_count, const float* a_values);

    std::uint64_t unk00[3];  // 00
    std::uint32_t count;     // 18
    std::uint32_t unk1C;     // 1C
    float*        values;    // 20
};
