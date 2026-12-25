// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ErrorFrameArray_1251a00::ConstructDefaultItems.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1251a00 ErrorFrameArray_1251a00::ConstructDefaultItems
// CI hash: 0x1251a00 ?ConstructDefaultItems@ErrorFrameArray_1251a00@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_b_o2.cpp:270
// Adapted bodies: ErrorFrameArray_1251a00::ConstructDefaultItems.
#include "ErrorFrameArray_1251a00.h"

// Constructs the records one after the other.
void ErrorFrameArray_1251a00::ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count)
{
    ErrorFrame_1251a00* next = data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i, ++next) {
        new (next) ErrorFrame_1251a00;
    }
}
