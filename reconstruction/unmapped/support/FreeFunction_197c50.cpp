// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x197c50 Function197c50
// Adapted bodies: none
#include "FreeFunction_197c50.h"

// Maps enum codes 0, 1, and 3 to 1, 0, and 2 respectively, returning 3 for other values.
std::uint32_t Function197c50(void* a_unused, std::int32_t a_value)
{
    (void)a_unused;
    switch (a_value) {
    case 0:
        return 1u;
    case 1:
        return 0u;
    case 3:
        return 2u;
    default:
        return 3u;
    }
}
