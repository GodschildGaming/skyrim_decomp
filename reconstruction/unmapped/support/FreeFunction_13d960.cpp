// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13d960 Function13d960
// Adapted bodies: none
#include "FreeFunction_13d960.h"

// Scans [a_first, a_last) for the first space character, returning a_last if not found.
const char* Function13d960(const char* a_first, const char* a_last)
{
    for (; a_first != a_last; ++a_first) {
        if (*a_first == ' ') {
            break;
        }
    }
    return a_first;
}
