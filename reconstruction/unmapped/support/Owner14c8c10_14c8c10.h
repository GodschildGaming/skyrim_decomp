// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array and pointer draw on sibling game code, type information and community headers; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Owner14c8c10, Shared14c8c10, unk00, unk08, unk10: GUESS(low) STANDIN; an element of the list and an object it points to, whose meaning is not known
// List6b7650, Add, a_value: from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: from unmapped/support/Reference6b7650.h, labelled there
// BSIntrusiveRefCounted, CountedObject: from bscore/BSTSmartPointer.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "List6b7650.h"
#include "Reference6b7650.h"

// A shared object that begins with its reference count.
class Shared14c8c10 : public BSIntrusiveRefCounted
{
};

// An element of the list: a plain value and two counted pointers.
struct Owner14c8c10
{
    std::uint32_t                  unk00;  // 00
    Reference6b7650<Shared14c8c10> unk08;  // 08
    Reference6b7650<CountedObject> unk10;  // 10
};
static_assert(sizeof(Owner14c8c10) == 0x18, "Owner14c8c10 size");
static_assert(offsetof(Owner14c8c10, unk10) == 0x10, "Owner14c8c10::unk10 offset");

// Appends a copy of the temporary a_value and returns its index.
// NOTE: original does not check that there was room.
extern template std::uint32_t List6b7650<Owner14c8c10, BSTArrayHeapAllocator>::Add(Owner14c8c10&& a_value);  // compared: 0x14c8c10
