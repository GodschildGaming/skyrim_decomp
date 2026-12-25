// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x25fe00 Function25fe00
// Adapted bodies: none
#include "FreeFunction_25fe00.h"

#include <cstring>

// Orders two entries by descending tag00 and then ascending name08.
std::int32_t Function25fe00(const Entry25fe00* a_lhs, const Entry25fe00* a_rhs)
{
    if (a_lhs->tag00 > a_rhs->tag00) {
        return -1;
    }
    if (a_lhs->tag00 < a_rhs->tag00) {
        return 1;
    }
    return std::strcmp(a_lhs->name08, a_rhs->name08);
}
