// 0xd6adf0 Functiond6adf0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_d6adf0.h"

static inline void ConstructItems_d6adf0(Item_d6adf0* dst, const Item_d6adf0* src, std::size_t count) {
    for (std::size_t i = 0u; i < count; ++i) {
        CopyItem_d6adf0(dst, src);
        ++src;
        ++dst;
    }
}

static inline void AppendItems_d6adf0(ItemArray_d6adf0* arr, const Item_d6adf0* src, std::size_t count) {
    if (count != 0u) {
        std::size_t oldSize = arr->size08;
        ResizeArray_d6adf0(arr, arr, oldSize + count);
        ConstructItems_d6adf0(arr->data00 + oldSize, src, count);
    }
}

// Copy-constructs a container header and appends deep copies of all source items.
Container_d6adf0* Functiond6adf0(Container_d6adf0* dst, const Container_d6adf0* src) {
    dst->field00 = src->field00;
    dst->field08 = src->field08;
    dst->field10 = src->field10;
    dst->field18 = src->field18;
    dst->items20.data00 = nullptr;
    dst->items20.size08 = 0u;
    dst->items20.cap10 = 0u;
    AppendItems_d6adf0(&dst->items20, src->items20.data00, src->items20.size08);
    return dst;
}
