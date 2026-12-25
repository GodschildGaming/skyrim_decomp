// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// Owner6b7650: GUESS(low) STANDIN; the class of the objects that the list points to is not known
// List6b7650, SmallStorage6b7650, AddUnique, a_value: from unmapped/support/List6b7650.h, labelled there
// ObjectPointer6b7650: from unmapped/support/Reference6b7650.h, labelled there
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// An object in the list. Only its reference count is used; that the count is the one of NiRefObject is a guess.
class Owner6b7650 : public NiRefObject
{
};

// Appends a copy of a_value to a list that keeps 30 pointers in place, unless the list already points to that object.
// Returns the index of that element or of the new one, or kNoIndex6b7650 when there is no room.
extern template std::uint32_t List6b7650<ObjectPointer6b7650<Owner6b7650>, SmallStorage6b7650<30 * sizeof(void*)>>::AddUnique(  // compared: 0x6b7650
    const ObjectPointer6b7650<Owner6b7650>& a_value);
