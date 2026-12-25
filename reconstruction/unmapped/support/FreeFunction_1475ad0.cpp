// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475ad0 Function1475ad0
// Adapted bodies: none
#include "FreeFunction_1475ad0.h"

// Compares two kind-3 byte buffers and returns 0 if their sizes and bytes match, or 1 otherwise.
// NOTE: original function does not check a_lhs, a_rhs, or their data10 pointers for null.
std::int32_t Function1475ad0(const Buffer_1475ad0* a_lhs, const Buffer_1475ad0* a_rhs)
{
    if (a_lhs->kind00 != 3u || a_rhs->kind00 != 3u) {
        return 1;
    }
    const std::int32_t count = a_lhs->size08;
    if (count != a_rhs->size08) {
        return 1;
    }
    if (count > 0) {
        const std::uint8_t* lhs = a_lhs->data10;
        const std::uint8_t* rhs = a_rhs->data10;
        std::int32_t i = 0;
        do {
            if (lhs[i] != rhs[i]) {
                return 1;
            }
            ++i;
        } while (i < count);
    }
    return 0;
}
