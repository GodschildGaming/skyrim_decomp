// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: written from the pinned image listing; the loop over the items follows Owner1416a80 in unmapped/support/Owner1416a80_1416a80.h, the merged function of the same shape.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: DestroyItems, from Owner1416a80::Function1416a80 in unmapped/support/Owner1416a80_1416a80.cpp
// Owner13fc7a0, DestroyItems, unk00, count, items: GUESS(low) STANDIN; the original owner is unknown
// Item13fc7a0, array000, unk720, text738, text7A0: GUESS(low) STANDIN; the original names are unknown
// ArrayMemory13fc7a0, HeldArray13fc7a0, array, unk3A0: GUESS(low) STANDIN; the array that starts each item
// InlineArray, ItemRange, Item12747a0, Clear, Release, range: GUESS(low) STANDIN; declared in the included InlineArray_1274700.h
// ShortText13fc7a0, N: GUESS(low); a short name for the library string
// bnet::impl::FixedString, bnet::impl::StdAllocator: EXE_RTTI; defined and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "FixedString_1349f30.h"
#include "InlineArray_1274700.h"

// Compared in the merged InlineArray_1274700.cpp, at 0x12747a0.
extern template void InlineArray<Item12747a0>::Clear();

// The memory of an array of items with 0x380 bytes.
class ArrayMemory13fc7a0
{
public:
    // Gives the array's own memory back. The called function at 0x1273ee0 is merged as HookedVector<Item380>::Tidy, for items of the same size
    // and with the same destructor.
    ~ArrayMemory13fc7a0()
    {
        array.range.Release();
    }

    // in a union, because the merged array keeps its items in one and so cannot be destroyed by itself; the two classes here do its release
    union
    {
        InlineArray<Item12747a0> array;  // 000
    };
    std::uint8_t unk3A0[0x380];  // 3A0, room for the second item
};

// The array itself.
class HeldArray13fc7a0 : public ArrayMemory13fc7a0
{
public:
    // Destroys the items before the memory goes.
    ~HeldArray13fc7a0()
    {
        array.Clear();
    }
};
static_assert(sizeof(HeldArray13fc7a0) == 0x720, "HeldArray13fc7a0 size");

// Text with room for N - 1 characters in place, as in the merged FixedString_1349f30.h.
template <std::size_t N>
using ShortText13fc7a0 = bnet::impl::FixedString<N, 1, 1, bnet::impl::StdAllocator<char>>;

// One item: an array and two texts.
struct Item13fc7a0
{
    HeldArray13fc7a0       array000;     // 000
    std::uint64_t          unk720[3];    // 720
    ShortText13fc7a0<0x48> text738;      // 738
    ShortText13fc7a0<0x40> text7A0;      // 7A0
};
static_assert(offsetof(Item13fc7a0, text738) == 0x738, "Item13fc7a0::text738 offset");
static_assert(offsetof(Item13fc7a0, text7A0) == 0x7A0, "Item13fc7a0::text7A0 offset");
static_assert(sizeof(Item13fc7a0) == 0x800, "Item13fc7a0 size");

// guess: an array that keeps its items inside itself until they no longer fit.
class Owner13fc7a0
{
public:
    // Destroys the items that are kept inside the object and leaves the count as it is.
    void DestroyItems();  // compared: 0x13fc7a0

    std::uint64_t unk00[3];  // 00
    std::size_t   count;     // 18
    // the items live from when they are added until DestroyItems
    union
    {
        Item13fc7a0 items[1];  // 20, as many as fit
    };
};
static_assert(offsetof(Owner13fc7a0, count) == 0x18, "Owner13fc7a0::count offset");
static_assert(offsetof(Owner13fc7a0, items) == 0x20, "Owner13fc7a0::items offset");
