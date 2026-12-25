// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through hkReferencedObject_aa26b0.h, community headers and the contributor-owned pack; through AutoMemContext.h, FO4 PDB names and sibling sources).
// Code origin: the form follows the twin 0x107fb20 (reconstruction/bshavok/WeaponObject_107fb20.cpp); bases, offsets and callees are read from this function's listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkScaledMoppBvTreeShape, hkpMoppBvTreeShape: EXE_RTTI; the bases further down are left out and their storage is declared on the class here
// hkpMoppBvTreeShape::unk08, hkScaledMoppBvTreeShape::unk70, hkScaledMoppBvTreeShape::unk78: GUESS(low)
#pragma once

#include "hkReferencedObject_aa26b0.h"

// The merged hkpMoppBvTreeShape (Globals_b417d0.h) lacks the destructor.
class hkpMoppBvTreeShape
{
public:
    virtual ~hkpMoppBvTreeShape();  // callee at 0xb41370

    std::uint8_t unk08[0x68];  // 08
};
static_assert(sizeof(hkpMoppBvTreeShape) == 0x70, "the offset of the first own member");

// A MOPP tree shape that keeps one more counted object.
class hkScaledMoppBvTreeShape : public hkpMoppBvTreeShape
{
public:
    ~hkScaledMoppBvTreeShape() override;  // compared: 0x10ec570

    hkReferencedObject* unk70;  // 70
    std::uint64_t       unk78;  // 78
};
static_assert(sizeof(hkScaledMoppBvTreeShape) == 0x80, "the size its deleting destructor frees");
