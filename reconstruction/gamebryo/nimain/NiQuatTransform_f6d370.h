// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_b_f2.cpp:163
// Adapted bodies: NiQuatTransform::MakeInvalid of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiQuaternion, NiQuatTransform, m_kTranslate, m_kRotate, m_fScale, MakeInvalid: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cfloat>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

class NiQuaternion
{
public:
    NiQuaternion() {}

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};

// A position, a rotation and a scale. One component of each part marks the part as unset.
class NiQuatTransform
{
public:
    void MakeInvalid()
    {
        m_kTranslate.x = -FLT_MAX;
        m_kRotate.x = -FLT_MAX;
        m_fScale = -FLT_MAX;
    }

    NiPoint3     m_kTranslate;  // 00
    NiQuaternion m_kRotate;     // 0C
    float        m_fScale;      // 1C
};
static_assert(sizeof(NiQuatTransform) == 0x20, "NiQuatTransform size");
