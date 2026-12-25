// Source exposure: mixed (community declarations; the executable's run-time type information; sibling source f3_decomp; CrashLogger PDB names through the included Globals_b4fe40.h; the pinned image listing).
// Code origin: written from the pinned image listing; the two transform checks follow the matched 0xb4fe40 (reconstruction/bshavok/Globals_b4fe40.cpp), which is adapted from the sibling decompilation f3_decomp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCogWheelConstraintData: EXE_RTTI STANDIN; the table that holds the function in slot 0x0A carries this type
// IsValid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of slot 0x0A of hkpConstraintData, declared without virtual because only its body is compared
// hkpConstraintData, userData: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its own virtual slots are left out
// transformA, transformB, unk18, unkB0, unkB4, unkB8, kRotationTolerance: GUESS(low)
// hkBoolD4FD, hkTransformD4FD, IsOrthonormal: from bshavok/Globals_b4fe40.h, labelled there
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/constraint/bilateral/prismatic/hkpprismaticconstraintdata.cpp:93 (through the merged Globals_b4fe40.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Globals_b4fe40.h"
#include "bshavok/hkReferencedObject.h"

// The base of all constraint data.
class hkpConstraintData : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

// Couples two rotating bodies as a pair of cog wheels.
class hkpCogWheelConstraintData : public hkpConstraintData
{
public:
    // True when both transforms hold proper rotations and the two values at 0xB4 and 0xB8 are not close to zero.
    hkBoolD4FD IsValid() const;  // compared: 0xb726d0

    // How far a rotation may be from an orthonormal one.
    static constexpr float kRotationTolerance = 0.001f;

    std::uint8_t    unk18[0x18];  // 18
    hkTransformD4FD transformA;   // 30
    hkTransformD4FD transformB;   // 70
    std::uint8_t    unkB0[0x4];   // B0
    float           unkB4;        // B4
    float           unkB8;        // B8
};
static_assert(offsetof(hkpCogWheelConstraintData, transformA) == 0x30, "hkpCogWheelConstraintData::transformA offset");
static_assert(offsetof(hkpCogWheelConstraintData, transformB) == 0x70, "hkpCogWheelConstraintData::transformB offset");
static_assert(offsetof(hkpCogWheelConstraintData, unkB4) == 0xB4, "hkpCogWheelConstraintData::unkB4 offset");
static_assert(offsetof(hkpCogWheelConstraintData, unkB8) == 0xB8, "hkpCogWheelConstraintData::unkB8 offset");
