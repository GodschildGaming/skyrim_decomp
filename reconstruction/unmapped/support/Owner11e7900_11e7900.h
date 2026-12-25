// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array and pointer draw on sibling game code, type information and community headers; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Owner11e7900, Object11e7900, Slot01, Slot02, object, unk08, a_other: GUESS(low) STANDIN; an element of the list and the object it points to, whose meaning is not known
// List6b7650, AddUnique, a_value: from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: from unmapped/support/Reference6b7650.h, labelled there
// BSIntrusiveRefCounted, ptr: from bscore/BSTSmartPointer.h, labelled there
// BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "List6b7650.h"
#include "Reference6b7650.h"

// The object an element points to. Only the virtual function that the comparison calls is used.
class Object11e7900 : public BSIntrusiveRefCounted
{
public:
    virtual ~Object11e7900();              // 00
    virtual void          Slot01();        // 01
    virtual std::uint32_t Slot02() const;  // 02; guess: a number that identifies the object
};

// An element of the list: a counted pointer and a small number.
struct Owner11e7900
{
    // True when both objects give the same number and the small numbers are equal.
    bool operator==(const Owner11e7900& a_other) const
    {
        return a_other.object.ptr->Slot02() == object.ptr->Slot02() && a_other.unk08 == unk08;
    }

    Reference6b7650<Object11e7900> object;  // 00
    std::uint16_t                  unk08;   // 08
};
static_assert(sizeof(Owner11e7900) == 0x10, "Owner11e7900 size");
static_assert(offsetof(Owner11e7900, unk08) == 0x08, "Owner11e7900::unk08 offset");

// Appends a copy of a_value unless the list holds an equal element. Returns the index of that element or of the new
// one, or kNoIndex6b7650 when there is no room.
extern template std::uint32_t List6b7650<Owner11e7900, BSTArrayHeapAllocator>::AddUnique(const Owner11e7900& a_value);  // compared: 0x11e7900
