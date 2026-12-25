// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb5abf0, SetMember, member, Memberb5abf0, Slot01, Slot02, Slot03, OnRemoved, unk00, a_member: GUESS(low) STANDIN; the owner is not identified; the neighbouring 0xb5abe0 (reconstruction/gamebryo/niparticle/Ownerb5abe0.h) returns the same member
// hkReferencedObject, AddReference, RemoveReference: from bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObject_aa26b0.h"

// The counted object the owner holds; it is told before it is let go.
class Memberb5abf0 : public hkReferencedObject
{
public:
    virtual void Slot01();     // 01
    virtual void Slot02();     // 02
    virtual void Slot03();     // 03
    virtual void OnRemoved();  // 04
};

class Ownerb5abf0
{
public:
    // Lets go of the held object, if any, and holds a_member instead, which may be null.
    void SetMember(Memberb5abf0* a_member);  // compared: 0xb5abf0

    std::uint64_t unk00[0x52];  // 00
    Memberb5abf0* member;       // 290
};
static_assert(offsetof(Ownerb5abf0, member) == 0x290, "member offset");
