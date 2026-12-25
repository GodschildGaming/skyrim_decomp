// Source exposure: mixed (community headers and sibling source through the shared header gamebryo/nimain/NiPointer.h; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged 0x18f850 (reconstruction/unmapped/support/ExtraResourcesPreload_18f850.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokLink, BSExtraData: EXE_RTTI; the image's type information puts HavokLink in an unnamed namespace
// BSExtraData::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkedObject, Function1047f70, object, a_arg1, a_arg2: GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

// guess: a collision object.
class LinkedObject : public NiRefObject
{
public:
    void Function1047f70(void* a_arg1, std::uint32_t a_arg2);  // callee at 0x1047f70, declared only
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// Ties a reference to an object of the physics engine.
class HavokLink : public BSExtraData
{
public:
    ~HavokLink() override;  // 00, compared through its deleting destructor: 0x2f8ee0

    NiPointer<LinkedObject> object;  // 10
};
static_assert(offsetof(HavokLink, object) == 0x10, "HavokLink::object offset");
static_assert(sizeof(HavokLink) == 0x18, "HavokLink size");
