// Source exposure: mixed (community headers; sibling source through the included NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner1055010, HavokReference1055010, HavokReference1055010::object, HavokReference1055010::Release, unk00, unk08, unk10: STANDIN GUESS(low); the owner is not identified
// hkReferencedObject: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObject_aa26b0.h"
#include "../../gamebryo/nimain/NiPointer.h"

// Holds one reference to a Havok object.
class HavokReference1055010
{
public:
    // Gives the held reference back.
    ~HavokReference1055010() { Release(); }

    // Drops the reference, if there is one, and forgets the object.
    void Release()
    {
        if (object) {
            object->RemoveReference();
        }
        object = nullptr;
    }

    hkReferencedObject* object;  // 00
};

// An entry that keeps an engine object and a Havok object alive; its callers step through entries of 0x20 bytes.
class Owner1055010
{
public:
    // Lets go of the Havok object, then of the engine object.
    ~Owner1055010();  // compared: 0x1055010

    NiPointer<NiRefObject> unk00;     // 00
    HavokReference1055010  unk08;     // 08
    std::uint64_t          unk10[2];  // 10
};
static_assert(offsetof(Owner1055010, unk08) == 0x8, "Owner1055010::unk08 offset");
static_assert(sizeof(Owner1055010) == 0x20, "Owner1055010 size");
