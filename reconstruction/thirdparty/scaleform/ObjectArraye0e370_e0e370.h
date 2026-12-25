// Source exposure: mixed (the pinned image listing; community declarations through GMemoryHeap.h).
// Code origin: adapted from the merged reconstruction/unmapped/support/FreeFunction_e25150, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in GMemoryHeap.h
// ObjectArraye0e370, ObjectArraye0e370::~ObjectArraye0e370: GUESS(low) STANDIN; the merged Obje0e850 unit declares it as Calleee0e370, a free function on an empty member type
// Objecte0e370, data, size, capacity, object, left, unk08: GUESS(low) STANDIN; what the objects are is not known
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"

#include <cstddef>
#include <cstdint>

class Objecte0e370
{
public:
    virtual ~Objecte0e370();

    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(Objecte0e370) == 0x38, "Objecte0e370 size");

// A growing array of objects in one block of the global heap.
struct ObjectArraye0e370
{
    ~ObjectArraye0e370();  // compared: 0xe0e370

    Objecte0e370* data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
};
static_assert(offsetof(ObjectArraye0e370, size) == 0x08, "size offset");
static_assert(sizeof(ObjectArraye0e370) == 0x18, "ObjectArraye0e370 size");
