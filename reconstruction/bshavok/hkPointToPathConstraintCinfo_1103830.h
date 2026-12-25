// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkPointToPathConstraintCinfo, hkpPointToPathConstraintData: EXE_RTTI
// hkPointToPathConstraintCinfo::LoadBinary, ConstraintFrame, columns, unk*, path: GUESS(low)
// Adapted bodies: none beyond the helpers of the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBallAndSocketConstraintCinfo_10b5bf0.h"

// The four columns of a transform.
struct ConstraintFrame
{
    hkVector4 columns[4];  // 00
};
static_assert(sizeof(ConstraintFrame) == 0x40, "frame size");

// The constraint data, down to the members that are kept in the file.
class hkpPointToPathConstraintData : public hkpConstraintData
{
public:
    std::uint64_t   unk18[4];  // 18
    std::uint32_t   unk38;     // 38
    std::uint8_t    unk3C;     // 3C
    ConstraintFrame unk40;     // 40
    ConstraintFrame unk80;     // 80
};
static_assert(offsetof(hkpPointToPathConstraintData, unk38) == 0x38, "first loaded member offset");
static_assert(offsetof(hkpPointToPathConstraintData, unk40) == 0x40, "first frame offset");

struct hkPointToPathConstraintCinfo : public hkConstraintCinfo
{
public:
    void LoadBinary(NiStream& stream) override;
};
