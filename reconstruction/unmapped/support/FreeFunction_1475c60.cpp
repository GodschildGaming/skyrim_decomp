// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475c60 Function1475c60
// Adapted bodies: none
#include "FreeFunction_1475c60.h"

// Parses an optional leading '-' followed by decimal digits from a_str into *a_out and returns the first unconsumed character.
// NOTE: dereferences a_str and a_out without null checks.
const char* Function1475c60(const char* a_str, std::int32_t* a_out)
{
    std::int32_t value = 0;
    std::int32_t negative = 0;
    if (*a_str == '-') {
        negative = 1;
        ++a_str;
    }
    while (*a_str >= '0' && *a_str <= '9') {
        value = value * 10 + (*a_str - '0');
        ++a_str;
    }
    *a_out = (negative != 0) ? -value : value;
    return a_str;
}
