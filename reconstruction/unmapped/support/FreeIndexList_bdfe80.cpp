// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FreeIndexList_bdfe80::FindOnlyFree.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbdfe80 FreeIndexList_bdfe80::FindOnlyFree
// CI hash: 0xbdfe80 ?FindOnlyFree@FreeIndexList_bdfe80@@QEBA_NPEAF@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_5_o2.cpp:7
// Adapted bodies: FreeIndexList_bdfe80::FindOnlyFree.
#include "FreeIndexList_bdfe80.h"

// Stops at the second free place; the result then still holds the first one.
bool FreeIndexList_bdfe80::FindOnlyFree(std::int16_t* a_result) const
{
    bool foundSecond = false;
    *a_result = kFree;
    for (std::int32_t i = 0; i < count && !foundSecond; ++i) {
        if (indices[i] == kFree) {
            if (*a_result == kFree) {
                *a_result = static_cast<std::int16_t>(i);
            } else {
                foundSecond = true;
            }
        }
    }
    return !foundSecond && *a_result != kFree;
}
