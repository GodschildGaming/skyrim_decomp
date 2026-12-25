// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner3fe2d0, Array3fe2d0, ArrayStorage3fe2d0: GUESS(low) STANDIN
// ClearAndFree_aa66b0, data, items, count, capacityAndFlags, a_heap: GUESS(low)
// ArrayHeap, g_arrayHeap: from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/LocalPointerArray_1b2b10.h"

class ArrayStorage3fe2d0
{
public:
    ~ArrayStorage3fe2d0();  // callee at 0xaa6510

    void*        data;              // 00
    std::int32_t count;             // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(ArrayStorage3fe2d0) == 0x10, "ArrayStorage3fe2d0 size");

class Array3fe2d0 : public ArrayStorage3fe2d0
{
public:
    // Gives the storage back to the array heap.
    ~Array3fe2d0() { ClearAndFree_aa66b0(g_arrayHeap); }

    void ClearAndFree_aa66b0(ArrayHeap& a_heap);  // callee at 0xaa66b0
};

class Owner3fe2d0
{
public:
    ~Owner3fe2d0();  // compared: 0x3fe2d0

    Array3fe2d0 items;  // 00
};
static_assert(sizeof(Owner3fe2d0) == 0x10, "Owner3fe2d0 size");
