// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the node base is that of the unit at 0xb03a80
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbModifier_b19380, hkbTwistModifier_b19380: EXE_RTTI STANDIN; views of the classes without the suffix
// hkbModifier_b19380::hkbModifier_b19380, hkbTwistModifier_b19380::hkbTwistModifier_b19380: GUESS(low)
// enable, axis, unk60, unk64, unk66, unk68, unk69, unk6A, unk70, unk80, kHasOutput: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkbModifierGenerator_b03a80.h"

// A modifier starts enabled.
class hkbModifier_b19380 : public hkbNode_b03a80
{
public:
    hkbModifier_b19380()
        : enable(true)
    {
    }

    hkBool enable;  // 48
};
static_assert(sizeof(hkbModifier_b19380) == 0x50, "hkbModifier_b19380 size");

// The modifier that twists a bone chain. The shared hkbTwistModifier leaves the members before the arrays
// out and has no default constructor.
class hkbTwistModifier_b19380 : public hkbModifier_b19380
{
public:
    static constexpr std::uint64_t kHasOutput = 1;

    hkbTwistModifier_b19380();  // compared: 0xb19380

    __m128                   axis;   // 50
    float                    unk60;  // 60
    std::int16_t             unk64;  // 64
    std::int16_t             unk66;  // 66
    std::uint8_t             unk68;  // 68
    std::uint8_t             unk69;  // 69
    hkBool                   unk6A;  // 6A
    EmptyArray_b03a80<void*> unk70;  // 70
    EmptyArray_b03a80<void*> unk80;  // 80
};
static_assert(offsetof(hkbTwistModifier_b19380, axis) == 0x50, "hkbTwistModifier_b19380::axis offset");
static_assert(offsetof(hkbTwistModifier_b19380, unk70) == 0x70, "hkbTwistModifier_b19380::unk70 offset");
static_assert(sizeof(hkbTwistModifier_b19380) == 0x90, "hkbTwistModifier_b19380 size");
