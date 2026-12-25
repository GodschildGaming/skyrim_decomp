// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11f2cc0 Function11f2cc0

#include "FreeFunction_11f2cc0.h"

// Attempts to lock a_self and pop its first element into *a_out; returns true if an element was popped.
bool Function11f2cc0(Queue_11f2cc0* a_self, Item_11f2cc0* a_out)
{
    // NOTE: original function does not check a_self or a_out for null.
    bool result = a_self->lock28.TryLock();
    if (result) {
        result = a_self->arr08.size18 != 0u;
        if (a_self->arr08.size18 != 0u) {
            const Item_11f2cc0* const data = (static_cast<std::int32_t>(a_self->arr08.cap00) < 0) ? a_self->arr08.inline08 : a_self->arr08.heap08;
            CopyOut_11f2a40(a_out, data);
            Erase_11f81d0(&a_self->arr08, 0u, 1u);
        }
        a_self->lock28.Unlock();
    }
    return result;
}
