// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers through BSTArray.h).
// Code origin: original reconstruction from the pinned image listing.
// FindItem_15ce6e0, FindItem_15ce720, FindItem_15ce760, FindItem_15ce7a0, FindItem_15ce7e0, FindItem_15ce820, FindItem_15ce860, FindItem_15ce8a0, FindItem_15ce8e0, FindItem_15ce920, FindItem_15ce960, FindItem_15ce9a0: GUESS(low)
// BSTArrayBase_15ce6e0, BSTArray_15ce6e0, size: STANDIN GUESS(low); local names, the layout is that of the merged BSTArray
// RegisteredItem15ce6e0: STANDIN GUESS(low); a partial view, its class is not known
// GetSize, unk04, kind, unk00, unk54, g_registeredItems369adb0, FindItemOfKind, index, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/BSTArray.h"

// A partial view of the items in the list; its size is the one 0x15bb9b0 frees each item with.
struct RegisteredItem15ce6e0
{
    std::uint8_t unk00[0x50];  // 00
    std::int32_t kind;         // 50; guess: which of the fixed items this is
    std::uint8_t unk54[0x14];  // 54
};
static_assert(offsetof(RegisteredItem15ce6e0, kind) == 0x50, "RegisteredItem15ce6e0::kind offset");
static_assert(sizeof(RegisteredItem15ce6e0) == 0x68, "RegisteredItem15ce6e0 size");

// The element count of an engine array with an accessor. The merged BSTArrayBase in BSTArray.h has the same members
// but no accessor for the count.
class BSTArrayBase_15ce6e0
{
public:
    std::uint32_t GetSize() const { return size; }

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase_15ce6e0) == 0x8, "BSTArrayBase_15ce6e0 size");

// An engine array with element access. The merged BSTArray in BSTArray.h has no element access, and its data pointer is
// untyped; the storage used here is the merged BSTArrayHeapAllocator.
template <class T>
class BSTArray_15ce6e0 : public BSTArrayHeapAllocator, public BSTArrayBase_15ce6e0
{
public:
    T& operator[](std::uint32_t index) { return static_cast<T*>(data)[index]; }
};
static_assert(sizeof(BSTArray_15ce6e0<void*>) == 0x18, "BSTArray_15ce6e0 size");

// The merged units for 0x15ce670 and 0x11d6f0 see this list with other element types.
extern BSTArray_15ce6e0<RegisteredItem15ce6e0*> g_registeredItems369adb0;  // external: 0x369adb0

RegisteredItem15ce6e0* FindItem_15ce6e0();  // compared: 0x15ce6e0
RegisteredItem15ce6e0* FindItem_15ce720();  // compared: 0x15ce720
RegisteredItem15ce6e0* FindItem_15ce760();  // compared: 0x15ce760
RegisteredItem15ce6e0* FindItem_15ce7a0();  // compared: 0x15ce7a0
RegisteredItem15ce6e0* FindItem_15ce7e0();  // compared: 0x15ce7e0
RegisteredItem15ce6e0* FindItem_15ce820();  // compared: 0x15ce820
RegisteredItem15ce6e0* FindItem_15ce860();  // compared: 0x15ce860
RegisteredItem15ce6e0* FindItem_15ce8a0();  // compared: 0x15ce8a0
RegisteredItem15ce6e0* FindItem_15ce8e0();  // compared: 0x15ce8e0
RegisteredItem15ce6e0* FindItem_15ce920();  // compared: 0x15ce920
RegisteredItem15ce6e0* FindItem_15ce960();  // compared: 0x15ce960
RegisteredItem15ce6e0* FindItem_15ce9a0();  // compared: 0x15ce9a0
