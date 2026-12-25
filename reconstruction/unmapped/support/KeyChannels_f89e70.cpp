// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: KeyChannels_f89e70::PadEnds.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf89e70 KeyChannels_f89e70::PadEnds
// CI hash: 0xf89e70 ?PadEnds@KeyChannels_f89e70@@QEAAXMM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_7_o2.cpp:781
// Adapted bodies: KeyChannels_f89e70::PadEnds.
#include "KeyChannels_f89e70.h"

// Empty sets are left alone.
void KeyChannels_f89e70::PadEnds(float a_start, float a_end)
{
    void* keys;
    if (firstCount != 0) {
        keys = firstKeys;
        PadKeys_f606c0(0, firstType, &keys, &firstCount, a_start, a_end);
        firstKeys = keys;
    }
    if (secondCount != 0) {
        keys = secondKeys;
        PadKeys_f606c0(0, secondType, &keys, &secondCount, a_start, a_end);
        secondKeys = keys;
    }
    if (thirdCount != 0) {
        keys = thirdKeys;
        PadKeys_f606c0(0, thirdType, &keys, &thirdCount, a_start, a_end);
        thirdKeys = keys;
    }
    if (fourthCount != 0) {
        keys = fourthKeys;
        PadKeys_f606c0(0, fourthType, &keys, &fourthCount, a_start, a_end);
        fourthKeys = keys;
    }
}
