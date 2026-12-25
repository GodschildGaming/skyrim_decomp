// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpHingeConstraintData: EXE_RTTI STANDIN; only what these functions need is declared
// IsValid, unk10, transformA, transformB, unkB0, unkB2, unkB3, unkC6: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpHingeConstraintData (hkpConstraintData)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpHingeConstraintData : public hkReferencedObject
{
public:
    virtual hkBool IsValid() const;

    std::uint8_t unk10[0x20];  // 10
    hkTransform  transformA;   // 30
    hkTransform  transformB;   // 70
    std::uint8_t unkB0[0x2];   // B0
    hkBool       unkB2;        // B2
    std::uint8_t unkB3[0x13];  // B3
    hkBool       unkC6;        // C6
};
