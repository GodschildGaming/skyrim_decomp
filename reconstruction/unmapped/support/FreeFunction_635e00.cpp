// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x635e00 Function635e00
// Adapted bodies: none.
#include "FreeFunction_635e00.h"

// Compare records in descending order of their combined counts.
int Function635e00(const Record635e00* left, const Record635e00* right)
{
    const unsigned a = left->first + left->second;
    const unsigned b = right->first + right->second;
    if (a > b) {
        return -1;
    }
    return a < b;
}
