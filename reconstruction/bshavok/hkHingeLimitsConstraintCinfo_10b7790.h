// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x10b5bf0 (reconstruction/bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHingeLimitsConstraintCinfo: EXE_RTTI
// hkpHingeLimitsData: CRASHLOGGER_PDB(59818@2026.10.24)
// hkHingeLimitsConstraintCinfo::LoadBinary, ConstraintRotation, columns, unk*, data: GUESS(low)
// Adapted bodies: none beyond the helpers of the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBallAndSocketConstraintCinfo_10b5bf0.h"

// The three columns of a rotation.
struct ConstraintRotation
{
    hkVector4 columns[3];  // 00
};
static_assert(sizeof(ConstraintRotation) == 0x30, "rotation size");

// The constraint data, down to the members that are kept in the file.
class hkpHingeLimitsData : public hkpConstraintData
{
public:
    std::uint64_t      unk18[3];  // 18
    ConstraintRotation unk30;     // 30, guess: the hinge's axes in the first body's space
    ConstraintRotation unk60;     // 60, guess: the hinge's axes in the second body's space
    std::uint32_t      unk90;     // 90
    float              unk94;     // 94, guess: the smallest angle
    float              unk98;     // 98, guess: the largest angle
};
static_assert(offsetof(hkpHingeLimitsData, unk30) == 0x30, "first rotation offset");
static_assert(offsetof(hkpHingeLimitsData, unk94) == 0x94, "first limit offset");

struct hkHingeLimitsConstraintCinfo : public hkConstraintCinfo
{
public:
    void LoadBinary(NiStream& stream) override;
};
