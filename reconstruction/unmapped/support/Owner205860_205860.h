// Source exposure: mixed (the pinned image listing; the copy step of the included CopyList205860.h and the heap list of the included FreeFunction_5fa200.h, which draw on type information and community headers; NiRefObject of the included gamebryo/nimain/NiPointer.h, from community headers and sibling source; also the included unmapped/support/Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the copy steps (in CopyList205860.h) adapted from repository unit 0x5fa200 (unmapped/support/FreeFunction_5fa200); the rest original, from the pinned image listing.
// Owner205860, Object205860, a_other: GUESS(low) STANDIN; a scratch array and the objects it points to, whose meaning is not known
// CopyList205860, EmptyBlock205860: from unmapped/support/CopyList205860.h, labelled there
// CopiedList_5fa200: from unmapped/support/FreeFunction_5fa200.h, labelled there
// ObjectPointer6b7650: from unmapped/support/Reference6b7650.h, labelled there
// NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include "../../gamebryo/nimain/NiPointer.h"
#include "CopyList205860.h"
#include "FreeFunction_5fa200.h"
#include "Reference6b7650.h"

// An object that both lists point to. Only its reference count is used; that the count is the one of NiRefObject is a guess.
class Object205860 : public NiRefObject
{
};

// A scratch array of counted pointers. That it is a class derived from the array, as BSScrapArray is, is a guess.
class Owner205860 : public CopyList205860<ObjectPointer6b7650<Object205860>, EmptyBlock205860>
{
public:
    // Copies a heap array: makes room for all of its pointers, then appends a copy of each one.
    explicit Owner205860(const CopiedList_5fa200<ObjectPointer6b7650<Object205860>>& a_other);  // compared: 0x205860
};
static_assert(sizeof(Owner205860) == 0x20, "Owner205860 size");
