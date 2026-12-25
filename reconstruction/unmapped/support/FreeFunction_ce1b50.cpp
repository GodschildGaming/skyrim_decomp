// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce1b50 FindNamece1b50
// CI hash: 0xce1b50 ?FindNamece1b50@@YAIPEBD@Z
// Adapted bodies: none
#include "FreeFunction_ce1b50.h"

// Returns the place of the name in the table without regard to case, or the length of the table when it is not there.
std::uint32_t FindNamece1b50(const char* a_name)
{
    std::uint32_t i = 0;
    for (; i < kNumNamesce1b50; ++i) {
        if (IsSameNamece1b50(g_names20cc9b0[static_cast<std::int32_t>(i)], a_name)) {
            break;
        }
    }
    return i;
}
