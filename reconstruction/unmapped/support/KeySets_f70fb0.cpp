// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeySets_f70fb0::PadEnds.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf70fb0 KeySets_f70fb0::PadEnds
// CI hash: 0xf70fb0 ?PadEnds@KeySets_f70fb0@@QEAAXMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_f_o2.cpp:502
// Adapted bodies: KeySets_f70fb0::PadEnds.
#include "KeySets_f70fb0.h"

// Empty sets are left alone.
void KeySets_f70fb0::PadEnds(float a_start, float a_end)
{
    std::uint32_t count;
    void* keys;
    if (firstCount != 0) {
        const std::uint32_t type = firstType;
        count = firstCount;
        keys = firstKeys;
        PadKeys_f606c0(2, type, &keys, &count, a_start, a_end);
        firstCount = static_cast<std::uint16_t>(count);
        firstKeys = keys;
    }
    if (secondCount != 0) {
        const std::uint32_t type = secondType;
        count = secondCount;
        keys = secondKeys;
        PadKeys_f606c0(1, type, &keys, &count, a_start, a_end);
        secondCount = static_cast<std::uint16_t>(count);
        secondKeys = keys;
    }
    if (thirdCount != 0) {
        const std::uint32_t type = thirdType;
        count = thirdCount;
        keys = thirdKeys;
        PadKeys_f606c0(0, type, &keys, &count, a_start, a_end);
        thirdCount = static_cast<std::uint16_t>(count);
        thirdKeys = keys;
    }
}
