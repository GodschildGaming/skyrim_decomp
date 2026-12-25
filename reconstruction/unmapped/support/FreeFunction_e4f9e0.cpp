// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe4f9e0 Functione4f9e0
// Adapted bodies: none.
#include "FreeFunction_e4f9e0.h"

// Resizes a_arr to a_newSize: releases excess elements in reverse order and
// shrinks capacity when below half, or grows capacity by 1.25x and zeroes new
// element pointers.
void Functione4f9e0(Array_e4f9e0* a_arr, std::size_t a_newSize)
{
    // NOTE: a_arr is dereferenced unconditionally without a null check.
    std::size_t oldSize = a_arr->size;
    if (a_newSize < oldSize) {
        Array_e4f9e0::DestructArray(a_arr->data + a_newSize, oldSize - a_newSize);
        if (a_newSize < (a_arr->capacity >> 1)) {
            Reserve_e4f9e0(a_arr, a_arr, a_newSize);
        }
    } else if (a_newSize >= a_arr->capacity) {
        Reserve_e4f9e0(a_arr, a_arr, a_newSize + (a_newSize >> 2));
    }

    a_arr->size = a_newSize;
    if (a_newSize > oldSize) {
        Array_e4f9e0::ConstructArray(a_arr->data + oldSize, a_newSize - oldSize);
    }
}
