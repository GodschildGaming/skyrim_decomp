// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2d0a0 Functiond2d0a0
// Adapted bodies: none.
#include <new>
#include "FreeFunction_d2d0a0.h"

// Allocate the array on first use and append a single item.
void Functiond2d0a0(Owner_d2d0a0* owner, const Item_d2d0a0* item)
{
    auto* array = owner->array;
    if (!array) {
        auto* heap = owner->heap;
        auto* storage = static_cast<Array_d2d0a0*>(heap->operations->acquire(heap, sizeof(Array_d2d0a0), nullptr));
        array = storage ? new (storage) Array_d2d0a0() : nullptr;
        owner->array = array;
    }
// BUG: Allocation failure and size overflow are unchecked before appending.
    const auto count = array->size + 1;
    if (count < array->size) {
        if (count < array->capacity / 2)
            Reserve_d2d0a0(array, array, count);
    } else if (count >= array->capacity) {
        Reserve_d2d0a0(array, array, count + count / 4);
    }
    array->size = count;
    array->data[count - 1] = *item;
}
