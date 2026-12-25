// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneradc060, Functionadc060, RefSlotadc060, ptr, unk00, unk18, indices, slots, a_index, a_object: GUESS(low) STANDIN; only what the code uses is declared
// hkReferencedObject, AddReference, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkReferencedObject_aa26b0.h"

// A pointer that holds a reference on the object it points to.
struct RefSlotadc060
{
    // Takes a reference on a_object, if not null, and drops the one on the object held before, if
    // any; the same object is left alone.
    void operator=(hkReferencedObject* a_object)
    {
        if (ptr == a_object) {
            return;
        }
        if (a_object) {
            a_object->AddReference();
        }
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = a_object;
    }

    hkReferencedObject* ptr;  // 00
};

// A partial view: a table of indices and the table of held objects they select.
class Owneradc060
{
public:
    // Stores a_object in the slot that indices[a_index] selects, taking a reference on it and dropping
    // the one on the object held before. Nothing happens when the slot holds a_object already.
    // NOTE: original tests for the same object twice, here and in the slot's own assignment.
    void Functionadc060(std::int32_t a_index, hkReferencedObject* a_object);  // compared: 0xadc060

    std::uint64_t  unk00[2];  // 00
    std::int32_t*  indices;   // 10
    std::uint64_t  unk18[3];  // 18
    RefSlotadc060* slots;     // 30
};
