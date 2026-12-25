// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6d820 Functiond6d820
// Adapted bodies: none
#include "FreeFunction_d6d820.h"

// Reverses the elements of data70 in place.
void Functiond6d820(Arrayd6d820* a_arr)
{
    std::int64_t right = static_cast<std::int64_t>(a_arr->count78 - 1);
    if (right <= 0) {
        return;
    }
    std::int64_t left = 0;
    do {
        void** data = a_arr->data70;
        void* hi = data[right];
        void* lo = data[left];
        data[left] = hi;
        data[right] = lo;
        ++left;
        --right;
    } while (left < right);
}
