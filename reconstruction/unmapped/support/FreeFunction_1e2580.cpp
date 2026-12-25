// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1e2580 Function1e2580
// Adapted bodies: none
#include "FreeFunction_1e2580.h"

// Filters non-null elements in a_self passing CheckElem_1e2580 into a temporary buffer and returns PickElem_1e2580 on matches, null if none match, or a_self when count08 is zero.
void* Function1e2580(Self_1e2580* a_self)
{
    // NOTE: original function does not check a_self for null.
    if (a_self->count08 != 0u) {
        TempBuf_1e2580 buf(a_self->count08);
        void* result = nullptr;
        std::uint32_t matched = 0u;
        for (std::uint32_t i = 0u; i < a_self->count08; ++i) {
            Elem_1e2580* const elem = a_self->items00[i];
            if (elem != nullptr && CheckElem_1e2580(elem)) {
                buf.data10[matched] = elem;
                ++matched;
            }
        }

        if (matched != 0u) {
            result = PickElem_1e2580(buf.data10, matched);
        }
        return result;
    }
    return a_self;
}
