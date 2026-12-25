// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedHeapArray_b8d9d0, DestroyElements_b8d9d0, a_elements, a_count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// Destroys the elements of an array, last one first.
template <class T>
inline void DestroyElements_b8d9d0(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_elements[i].~T();
    }
}

// A heap array that destroys its elements and gives its storage back when it is destroyed.
template <class T>
class OwnedHeapArray_b8d9d0 : public hkHeapArray<T>
{
public:
    ~OwnedHeapArray_b8d9d0()
    {
        DestroyElements_b8d9d0(this->_data, this->_size);
        this->ClearAndDeallocate();
    }
};
