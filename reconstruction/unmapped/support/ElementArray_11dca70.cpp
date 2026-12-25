// Source exposure: mixed (the pinned image listing; through Object1203e30.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11dca70 ElementArray_11dca70<Element_1203c50>::DestroyRange
// CI hash: 0x11dca70 ?DestroyRange@?$ElementArray_11dca70@UElement_1203c50@@@@QEAAXII@Z
// 0x11dcb40 ElementArray_11dca70<Element_1203e30>::DestroyRange
// CI hash: 0x11dcb40 ?DestroyRange@?$ElementArray_11dca70@UElement_1203e30@@@@QEAAXII@Z
// Adapted bodies: none.
#include "ElementArray_11dca70.h"

// Destroys a run of elements in place.
template <class T>
void ElementArray_11dca70<T>::DestroyRange(std::uint32_t a_first, std::uint32_t a_count)
{
    T* const first = elements + a_first;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        first[i].~T();
    }
}

template class ElementArray_11dca70<Element_1203c50>;
template class ElementArray_11dca70<Element_1203e30>;
