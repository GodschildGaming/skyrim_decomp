// Source exposure: mixed (the pinned image listing and its run-time type information; through hkBool.h, hkVector4_b06940.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbTransitionEffect, hkbBlendingTransitionEffect: EXE_RTTI
// unk08, unk50, unk54, unk58, unk5A, unk5B, unk60, unk68, unk70, unk80, unk88: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkVector4_b06940.h"

// The base; only what this constructor needs is declared.
class hkbTransitionEffect
{
public:
    hkbTransitionEffect();  // callee at 0xb00150
    virtual ~hkbTransitionEffect();

    std::uint8_t unk08[0x48];  // 08
};

class hkbBlendingTransitionEffect : public hkbTransitionEffect
{
public:
    hkbBlendingTransitionEffect(float a_arg1, std::uint16_t a_arg2, std::uint32_t a_arg3);
    ~hkbBlendingTransitionEffect() override;

    float          unk50;  // 50
    std::uint32_t  unk54;  // 54
    std::uint16_t  unk58;  // 58
    std::uint8_t   unk5A;  // 5A
    hkBool         unk5B;  // 5B
    hkRefPtr<void> unk60;  // 60
    hkRefPtr<void> unk68;  // 68
    hkArray<void*> unk70;  // 70
    hkRefPtr<void> unk80;  // 80
    std::uint16_t  unk88;  // 88
};
