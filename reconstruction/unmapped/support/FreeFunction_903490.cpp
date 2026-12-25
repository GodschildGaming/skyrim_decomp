// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x903490 Function903490
// Adapted bodies: none.
#include "FreeFunction_903490.h"

// Deletes each non-null Elem_903490 pointer in a_arr, optionally deallocates
// the backing buffer when a_deallocate is true, and resets a_arr->size to 0.
void Function903490(Arr_903490* a_arr, bool a_deallocate)
{
    // NOTE: a_arr is dereferenced unconditionally without a null check.
    std::uint32_t count = a_arr->size;
    if (count != 0) {
        Elem_903490** it = a_arr->data;
        Elem_903490** end = it + count;
        for (; it != end; ++it) {
            delete *it;
        }
    }

    if (a_arr->data != nullptr) {
        if (a_deallocate) {
            Deallocate_903490(a_arr);
        }
        a_arr->size = 0;
    }
}
