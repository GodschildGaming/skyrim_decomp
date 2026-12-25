// Source exposure: mixed (the pinned image listing and its RTTI; through the included headers, community declarations, CrashLogger PDB names and the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkAvoidBox: EXE_RTTI STANDIN; the RTTI gives the base class bhkAabbPhantom. That the function belongs to this class is a guess from its neighbours 0x108efa0 and 0x108f080
// SetOffsetDoubled, boxOffset, offsetDoubled, unk30, unk40, unk60, unk70, unk74, unk78, a_doubled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHingeConstraintCinfo_109fe20.h"
#include "unmapped/support/bhkAabbPhantom_10833b0.h"

// A phantom box around a point near its owner, presumably for others to steer around.
class bhkAvoidBox : public bhkAabbPhantom
{
public:
    // Doubles the offset of the box, or puts the plain offset back.
    void SetOffsetDoubled(bool a_doubled);  // compared: 0x108ef40

    hkVector4_109fe20 unk30;          // 30
    hkVector4_109fe20 unk40;          // 40
    hkVector4_109fe20 boxOffset;      // 50
    hkVector4_109fe20 unk60;          // 60
    float             unk70;          // 70
    std::uint32_t     unk74;          // 74
    bool              unk78;          // 78
    bool              offsetDoubled;  // 79
};
static_assert(offsetof(bhkAvoidBox, boxOffset) == 0x50, "boxOffset offset");
static_assert(offsetof(bhkAvoidBox, offsetDoubled) == 0x79, "offsetDoubled offset");
static_assert(sizeof(bhkAvoidBox) == 0x80, "the size of the object that the merged neighbour 0x108f080 deletes");
