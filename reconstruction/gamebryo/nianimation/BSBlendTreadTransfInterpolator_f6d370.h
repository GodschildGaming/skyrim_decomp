// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:163
// Adapted bodies: GetLerpDelta of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// BSBlendTreadTransfInterpolator, StoreSingleValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetLerpDelta: GUESS(low) STANDIN; named as in the cited sibling, on a class with a stand-in name
// BSTreadTransfInterpolator: EXE_RTTI
// unk18, unk28, m_fCurrLerp, g_invalidTime1a52964, a_time, a_target, a_value: GUESS(low) STANDIN
#pragma once

#include "gamebryo/nianimation/NiBlendInterpolator_f5b7e0.h"

// Moves the texture of a tank tread along by a changing fraction.
class BSTreadTransfInterpolator : public NiInterpolator
{
public:
    float GetLerpDelta() const { return unk28; }

    std::uint8_t unk18[0x10];  // 18
    float        unk28;        // 28, how far the fraction moves on
};

// The blend of tread interpolators; it adds up the fractions.
class BSBlendTreadTransfInterpolator : public NiBlendInterpolator
{
public:
    bool StoreSingleValue(float a_time, NiObjectNET* a_target, NiQuatTransform& a_value);

    float m_fCurrLerp;  // 48
};
static_assert(sizeof(BSBlendTreadTransfInterpolator) == 0x50, "BSBlendTreadTransfInterpolator size");

extern const float g_invalidTime1a52964;  // data at 0x1a52964
