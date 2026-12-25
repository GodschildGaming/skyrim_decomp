// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SmallList_1404360::Back.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1404360 SmallList_1404360::Back
// CI hash: 0x1404360 ?Back@SmallList_1404360@@QEAAPEAUEntry_1404360@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426b0000_2_o2.cpp:164
// Adapted bodies: SmallList_1404360::Back.
#include "SmallList_1404360.h"

// The heap storage is used unless it is empty.
Entry_1404360* SmallList_1404360::Back()
{
    if (first != last) {
        return &first[count - 1];
    }
    return &local[count - 1];
}
