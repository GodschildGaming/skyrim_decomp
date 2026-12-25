// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_o2.cpp:910
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141750000_b_o2.cpp:947
// 0xaad7a0 hkStringBufaad7a0::indexOf
// CI hash: 0xaad7a0 ?indexOf@hkStringBufaad7a0@@QEBAHDHH@Z
// 0xaad8d0 hkStringBufaad7a0::lastIndexOf
// CI hash: 0xaad8d0 ?lastIndexOf@hkStringBufaad7a0@@QEBAHDHH@Z
// Adapted bodies: both functions follow the two cited bodies of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkStringBufaad7a0.h"

// The first place of a character from a_start up to, but not including, a_end; -1 when it is not there.
int hkStringBufaad7a0::indexOf(char a_char, int a_start, int a_end) const
{
    const int length = getLength();
    const int end = a_end < length ? a_end : length;
    for (int i = a_start; i < end; ++i) {
        if (data[i] == a_char) {
            return i;
        }
    }
    return -1;
}

// The last place of a character from a_start up to, but not including, a_end; -1 when it is not there.
int hkStringBufaad7a0::lastIndexOf(char a_char, int a_start, int a_end) const
{
    if (a_end > getLength()) {
        a_end = getLength();
    }
    for (int i = a_end - 1; i >= a_start; --i) {
        if (data[i] == a_char) {
            return i;
        }
    }
    return -1;
}
