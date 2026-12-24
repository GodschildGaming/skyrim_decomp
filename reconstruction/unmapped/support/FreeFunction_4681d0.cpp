// Source exposure: mixed (the pinned image listing; further sources as the included header states).
// Code origin: stamped as a twin of 0x1b5890 (unmapped/support/FreeFunction_1b5890, same change), which follows the merged unit for 0x5d06f0 (unmapped/wrappers/BSTArrayResizeConstruct).
// SPDX-License-Identifier: CC0-1.0
// 0x4681d0 ResizeZeroed4681d0
// CI hash: 0x4681d0 ?ResizeZeroed4681d0@@YA_NPEAUBSTArrayHeap@@I@Z
// Adapted bodies: the compared body and ClearElements4681d0, from its twin 0x1b5890 (unmapped/support/FreeFunction_1b5890, same change)
#include "FreeFunction_4681d0.h"

// Sets the number of elements, growing the storage when needed and clearing new elements; false when it cannot grow.
bool ResizeZeroed4681d0(BSTArrayHeap* a_array, std::uint32_t a_size)
{
    bool ok = true;
    if (a_size != 0 && a_size != a_array->size) {
        if (a_size > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAlloc_ce0cd0(a_array, a_size, sizeof(std::uint32_t));
            } else {
                ok = ArrayRealloc_ce0d50(a_array, a_size, a_array->size, 0, 0, sizeof(std::uint32_t));
            }
            if (ok) {
                ClearElements4681d0(a_array, a_array->size, a_size - a_array->size);
            }
        } else if (a_size >= a_array->size) {
            ClearElements4681d0(a_array, a_array->size, a_size - a_array->size);
        }
    }
    if (ok) {
        a_array->size = a_size;
    }
    return ok;
}
