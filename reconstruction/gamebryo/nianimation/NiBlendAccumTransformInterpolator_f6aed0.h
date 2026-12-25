// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendAccumTransformInterpolator: EXE_RTTI STANDIN; partial view straight on NiBlendInterpolator
// NiPoint3, NiQuaternion, NiQuatTransform, translate, rotate, scale, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_kAccumulatedTransformValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_object, a_other: GUESS(low)
#pragma once

#include "gamebryo/nianimation/NiBlendInterpolator_f5c190.h"

struct NiPoint3
{
    bool operator==(const NiPoint3& a_other) const { return x == a_other.x && y == a_other.y && z == a_other.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiQuaternion
{
    bool operator==(const NiQuaternion& a_other) const
    {
        return w == a_other.w && x == a_other.x && y == a_other.y && z == a_other.z;
    }

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

struct NiQuatTransform
{
    bool operator==(const NiQuatTransform& a_other) const
    {
        return translate == a_other.translate && rotate == a_other.rotate && scale == a_other.scale;
    }

    NiPoint3     translate;  // 00
    NiQuaternion rotate;     // 0C
    float        scale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");

class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    bool IsEqual(NiObject* a_object) override;

    NiQuatTransform m_kAccumulatedTransformValue;  // 48
};
static_assert(offsetof(NiBlendAccumTransformInterpolator, m_kAccumulatedTransformValue) == 0x48, "accumulated transform offset");
