// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1348ec0, Element_1348ec0, Holder_1348ec0, DestroyElement_1348ec0, AllocateElements_1348ec0, gAllocator_1348ec0, gFree_1348ec0, unk00, count, elements: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Element_1348ec0
{
    std::uint8_t unk00[32];  // 0x00
};
static_assert(sizeof(Element_1348ec0) == 32, "Element_1348ec0 size");

struct Holder_1348ec0
{
    std::uint8_t     unk00[136];  // 0x00
    std::uint64_t    count;       // 0x88
    Element_1348ec0* elements;    // 0x90
};
static_assert(offsetof(Holder_1348ec0, count) == 0x88, "count offset");
static_assert(offsetof(Holder_1348ec0, elements) == 0x90, "elements offset");

extern void* gAllocator_1348ec0;
extern void (*gFree_1348ec0)(void*);

void DestroyElement_1348ec0(Element_1348ec0* element);
Element_1348ec0* AllocateElements_1348ec0(Holder_1348ec0* self, std::uint64_t count);

void Function1348ec0(Holder_1348ec0* self, std::uint64_t newCount);
