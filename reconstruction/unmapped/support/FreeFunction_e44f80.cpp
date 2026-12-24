// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe44f80 Functione44f80
// Adapted bodies: none.
#include "FreeFunction_e44f80.h"

// Release removed elements and adjust capacity before recording the new size.
void Functione44f80(Arraye44f80* array, void* allocator, std::size_t count)
{
    if (count < array->sizee44f80) {
        destroyRangee44f80(array->datae44f80 + count, array->sizee44f80 - count);
        if (count < array->capacitye44f80 / 2)
            reservee44f80(array, allocator, count);
    } else if (count >= array->capacitye44f80) {
        reservee44f80(array, allocator, count + count / 4);
    }
    array->sizee44f80 = count;
}
