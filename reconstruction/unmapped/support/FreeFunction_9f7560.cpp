// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9f7560 Function9f7560

#include "FreeFunction_9f7560.h"

#include <intrin.h>

// Releases a contiguous range of refcounted pointers in the array and shifts trailing entries to fill the gap.
void Function9f7560(RefArray9f7560* a_arr, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tailCount = a_arr->base.size - a_index - a_count;
    std::uint32_t       moveCount = a_count;
    if (tailCount < a_count) {
        moveCount = tailCount;
    }

    RefObj9f7560** elem = &a_arr->data[a_index];
    for (std::uint32_t i = 0; i < a_count; ++i, ++elem) {
        RefObj9f7560* const obj = *elem;
        if (obj != nullptr) {
            // Decrement the object's reference count atomically and delete it when the last reference drops.
            if (_InterlockedExchangeAdd(&obj->refCount00, -1) == 1) {
                delete obj;
            }
        }
    }

    a_arr->base.Move(
        a_arr->data,
        a_index,
        a_arr->base.size - moveCount,
        moveCount,
        sizeof(RefObj9f7560*));
    a_arr->base.size -= a_count;
}
