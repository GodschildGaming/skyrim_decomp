// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe06be0 Functione06be0
// Adapted bodies: none.

#include "FreeFunction_e06be0.h"

// Destroys a_count elements in reverse order starting from a_ptr + a_count - 1.
static inline void DestructArray_e06be0(Elem_e06be0* a_ptr, std::size_t a_count)
{
    a_ptr += a_count - 1u;
    for (std::size_t i = 0u; i < a_count; ++i, --a_ptr) {
        DestroyElem_e06be0(a_ptr);
    }
}

// Resizes a_arr to a_newSize without constructing new elements.
static inline void ResizeNoConstruct_e06be0(Array_e06be0* a_arr, std::size_t a_newSize)
{
    std::size_t oldSize = a_arr->size08;
    if (a_newSize < oldSize) {
        DestructArray_e06be0(a_arr->data00 + a_newSize, oldSize - a_newSize);
        if (a_newSize < (a_arr->cap10 >> 1u)) {
            ReserveArray_e06be0(a_arr, a_arr, a_newSize);
        }
    } else if (a_newSize >= a_arr->cap10) {
        ReserveArray_e06be0(a_arr, a_arr, a_newSize + (a_newSize >> 2u));
    }
    a_arr->size08 = a_newSize;
}

// Appends a copy of a_val to a_owner->arr88, resizing storage as needed, and returns the new size.
std::uint32_t Functione06be0(Owner_e06be0* a_owner, const Elem_e06be0* a_val)
{
    // NOTE: original function does not check a_owner or a_owner->arr88.data00 for null.
    Array_e06be0* arr = &a_owner->arr88;
    ResizeNoConstruct_e06be0(arr, arr->size08 + 1u);
    CopyElem_e06be0(&arr->data00[arr->size08 - 1u], a_val);
    return static_cast<std::uint32_t>(a_owner->arr88.size08);
}
