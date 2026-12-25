// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpLimitedHingeConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// hkpLimitedHingeConstraintData::IsValid: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, transformA, transformB, unkB0, unkB2, unkB3, unkC2, unkC3, unkE6, unkE7, unkFA: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpLimitedHingeConstraintData (hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpLimitedHingeConstraintData : public hkReferencedObject
{
public:
    virtual hkBool IsValid() const;

    std::uint8_t unk10[0x20];  // 10
    hkTransform  transformA;   // 30
    hkTransform  transformB;   // 70
    std::uint8_t unkB0[0x2];   // B0
    hkBool       unkB2;        // B2
    std::uint8_t unkB3[0xF];   // B3
    hkBool       unkC2;        // C2
    std::uint8_t unkC3[0x23];  // C3
    hkBool       unkE6;        // E6
    std::uint8_t unkE7[0x13];  // E7
    hkBool       unkFA;        // FA
};
