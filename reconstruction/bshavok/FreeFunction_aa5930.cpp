// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141650000_4_o2.cpp:502
// 0xaa5930 CompareIgnoringCaseaa5930
// CI hash: 0xaa5930 ?CompareIgnoringCaseaa5930@@YAHPEBD0@Z
// Adapted bodies: the order of the comparisons follows the cited body of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_aa5930.h"

// Compares two texts character by character in lower case, until one differs or both end.
int CompareIgnoringCaseaa5930(const char* a_left, const char* a_right)
{
    while (*a_left != 0 || *a_right != 0) {
        const char left = hkString::toLower(*a_left);
        const char right = hkString::toLower(*a_right);
        if (left < right) {
            return -1;
        }
        if (left > right) {
            return 1;
        }
        ++a_left;
        ++a_right;
    }
    return 0;
}
