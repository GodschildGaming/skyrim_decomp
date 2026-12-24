// Source exposure: binary-analysis (the pinned image listing).
// Code origin: from the merged unit for 0x1264e70 (unmapped/support/Element1264e70), whose null-checked destroy helper it uses; here an element has three arrays, and an array also destroys its items.
// SPDX-License-Identifier: CC0-1.0
// Element12650a0, DestroyRange12650a0, items00, items60, itemsA8, unk18, unk78, unkC0, a_first, a_last: GUESS(low) STANDIN; original owner is unknown
// Item12650a0, unk00, DestroyItems12650a0, ReleaseItems12650a0, Array12650a0, first, last, end: GUESS(low) STANDIN
// DestroyObject1264e70: GUESS(low) STANDIN; declared in the included header
// Adapted bodies: the compared body, from 0x1264e70 (unmapped/support/Element1264e70.cpp); ~Array12650a0, from ~Array1264e70 (unmapped/support/Element1264e70.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element1264e70.h"

// guess: an item of a buffer. Its type is not known, only that destroying it does nothing.
struct Item12650a0
{
    std::uint32_t unk00;  // 00
};

// Destroys the items of the range [a_first, a_last) in order.
inline void DestroyItems12650a0(Item12650a0* a_first, Item12650a0* a_last)
{
    for (; a_first != a_last; ++a_first) {
        DestroyObject1264e70(a_first);
    }
}

// Frees the memory of a buffer, which happens only while both functions of the allocator pair are set.
inline void ReleaseItems12650a0(Item12650a0* a_first)
{
    if (g_allocator3356368.acquire && g_allocator3356368.release) {
        g_allocator3356368.release(a_first);
    }
}

// A buffer of items, freed through the shared allocator pair. The merged Array1264e70 does not know the type of its items
// and so does not destroy them.
class Array12650a0
{
public:
    ~Array12650a0()
    {
        if (first) {
            DestroyItems12650a0(first, last);
            ReleaseItems12650a0(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    Item12650a0* first;  // 00
    Item12650a0* last;   // 08
    Item12650a0* end;    // 10
};

// An element with three buffers; the rest of its fields are unknown.
class Element12650a0
{
public:
    Array12650a0 items00;  // 00
    std::uint8_t unk18[0x48];  // 18
    Array12650a0 items60;  // 60
    std::uint8_t unk78[0x30];  // 78
    Array12650a0 itemsA8;  // A8
    std::uint8_t unkC0[0x818];  // C0
};
static_assert(offsetof(Element12650a0, items60) == 0x60, "items60 offset");
static_assert(offsetof(Element12650a0, itemsA8) == 0xA8, "itemsA8 offset");
static_assert(sizeof(Element12650a0) == 0x8D8, "element size");

void DestroyRange12650a0(Element12650a0* a_first, Element12650a0* a_last);  // compared: 0x12650a0
