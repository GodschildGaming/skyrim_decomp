// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff0d30 Functionff0d30
// Adapted bodies: none.
#include "FreeFunction_ff0d30.h"

// Return the bit for the first matching key, or zero for an unknown key.
unsigned Functionff0d30(const void* const* key)
{
    unsigned result = 0;
    if (*key == g_first_ff0d30) {
        result = 1;
    } else if (*key == g_second_ff0d30) {
        result = 2;
    } else if (*key == g_third_ff0d30) {
        result = 4;
    }
    return result;
}
