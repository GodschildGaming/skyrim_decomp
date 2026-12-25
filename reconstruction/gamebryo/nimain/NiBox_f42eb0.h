// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:107
// Adapted bodies: none.
// NiBox, m_kCenter, m_akAxis, m_afExtent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_other: GUESS(low) STANDIN
#pragma once

#include "NiPoint3_f23b90.h"

// A box turned freely in space.
class NiBox
{
public:
    bool operator==(const NiBox& a_other) const;

    NiPoint3 m_kCenter;      // 00
    NiPoint3 m_akAxis[3];    // 0C
    float    m_afExtent[3];  // 30
};
static_assert(sizeof(NiBox) == 0x3C, "NiBox size");
