// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public New Vegas sibling decompilation; community headers, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:7
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_b_f2.cpp:103
// NiOBBox, ComputeNormal, TestIntersection, NiOBBRoot, NiAbs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_center, m_basis, m_extent, m_wCenter, m_wBasis, m_wExtent, m_pRoot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Transform: GUESS(low) STANDIN
// NiTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "NiPoint3_f23b90.h"

class NiOBBRoot;
class NiTransform;

// An oriented box of a collision tree, in model space and in world space.
class NiOBBox
{
public:
    void ComputeNormal(const NiPoint3& a_point, NiPoint3& a_normal) const;
    int  TestIntersection(const NiPoint3& a_origin, const NiPoint3& a_direction);
    int  TestIntersection(const NiOBBox& a_other);  // callee at 0xf4a850

    // Derives the world box from the model box.
    void Transform(const NiTransform& a_world);  // callee at 0xf4a610

    NiPoint3   m_center;      // 00
    NiPoint3   m_basis[3];    // 0C
    float      m_extent[3];   // 30
    NiPoint3   m_wCenter;     // 3C
    NiPoint3   m_wBasis[3];   // 48
    float      m_wExtent[3];  // 6C
    NiOBBRoot* m_pRoot;       // 78
};
static_assert(sizeof(NiOBBox) == 0x80, "NiOBBox size");
