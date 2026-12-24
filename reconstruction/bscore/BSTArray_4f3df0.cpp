// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4f3df0 BSTArray_4f3df0<Element_4f3df0>::Resize
// CI hash: 0x4f3df0 ?Resize@?$BSTArray_4f3df0@UElement_4f3df0@@@@QEAA_NI@Z
// 0x5adbf0 BSTArray_5adbf0<Element_5adbf0>::Resize
// CI hash: 0x5adbf0 ?Resize@?$BSTArray_5adbf0@UElement_5adbf0@@@@QEAA_NI@Z
// 0x5adce0 BSTArray_4f3df0<Element_5adce0>::Resize
// CI hash: 0x5adce0 ?Resize@?$BSTArray_4f3df0@UElement_5adce0@@@@QEAA_NI@Z
// 0x6417f0 BSTArray_4f3df0<Element_6417f0>::Resize
// CI hash: 0x6417f0 ?Resize@?$BSTArray_4f3df0@UElement_6417f0@@@@QEAA_NI@Z
// Adapted bodies: none.
#include "BSTArray_4f3df0.h"

// Resizes the array: an empty request destroys every element, a larger one grows the storage
// first when needed, and new slots are built by the construct helper.
template <class T>
bool BSTArray_4f3df0<T>::Resize(std::uint32_t a_size)
{
    bool result = true;
    if (a_size == 0) {
        T* entries = data;
        if (entries) {
            DestroyRange_4f3df0(entries, size);
        }
    } else if (a_size == size) {
        // nothing to change
        result = true;
    } else if (a_size > capacity) {
        result = capacity == 0 ? Reserve(a_size, sizeof(T)) : Grow(a_size, size, 0, 0, sizeof(T));
        if (result) {
            Construct(size, a_size - size);
        }
    } else if (a_size < size) {
        Destruct(a_size, size - a_size);
    } else {
        Construct(size, a_size - size);
    }
    if (result) {
        size = a_size;
    }
    return result;
}

// Resizes the array: an empty request destroys every element, a larger one grows the storage
// first when needed, and new slots are built by the construct helper.
template <class T>
bool BSTArray_5adbf0<T>::Resize(std::uint32_t a_size)
{
    bool result = true;
    if (a_size == 0) {
        T* entries = data;
        if (entries) {
            DestroyRange_4f3df0(entries, size);
        }
    } else if (a_size == size) {
        // nothing to change
        result = true;
    } else if (a_size > capacity) {
        result = capacity == 0 ? Reserve(a_size, sizeof(T)) : Grow(a_size, size, 0, 0, sizeof(T));
        if (result) {
            Construct(size, a_size - size);
        }
    } else if (a_size < size) {
        Destruct(a_size, size - a_size);
    } else {
        Construct(size, a_size - size);
    }
    if (result) {
        size = a_size;
    }
    return result;
}

template bool BSTArray_4f3df0<Element_4f3df0>::Resize(std::uint32_t);
template bool BSTArray_4f3df0<Element_5adce0>::Resize(std::uint32_t);
template bool BSTArray_4f3df0<Element_6417f0>::Resize(std::uint32_t);
template bool BSTArray_5adbf0<Element_5adbf0>::Resize(std::uint32_t);
