// Source exposure: mixed (community headers through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the storage comes from the included merged header; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner768650, Owner768650::elements, BSTSmallArray_768650, BSTSmallArray_768650::Clear, Element768650, Element768650::object: GUESS(low) STANDIN
// a_free: GUESS(low)
#pragma once

#include <cstddef>

#include "bscore/BSTSmallArray_19aa30.h"

// The elements of the array; each one keeps an object.
struct Element768650
{
    void* object;  // 00
};
static_assert(sizeof(Element768650) == 0x8, "Element768650 size");

// A small array that can be emptied with or without giving its block back; the merged BSTSmallArray only does so on destruction.
template <class T, std::size_t Count>
class BSTSmallArray_768650 : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    ~BSTSmallArray_768650() { Clear(true); }

    void Clear(bool a_free);  // callee at 0x76a620
};
static_assert(sizeof(BSTSmallArray_768650<Element768650, 4>) == 0x30, "four elements fit in the array");

// The object whose first member is such an array.
class Owner768650
{
public:
    ~Owner768650();

    BSTSmallArray_768650<Element768650, 4> elements;  // 00
};
