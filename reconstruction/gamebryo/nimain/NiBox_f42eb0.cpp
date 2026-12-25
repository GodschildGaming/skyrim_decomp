// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_b_f2.cpp:107
// 0xf42eb0 NiBox::operator==
// CI hash: 0xf42eb0 ??8NiBox@@QEBA_NAEBV0@@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "NiBox_f42eb0.h"

// Whether both boxes have the same center, axes and extents.
bool NiBox::operator==(const NiBox& a_other) const
{
    if (m_kCenter != a_other.m_kCenter)
    {
        return false;
    }

    for (int i = 0; i < 3; ++i)
    {
        if (m_akAxis[i] != a_other.m_akAxis[i] || m_afExtent[i] != a_other.m_afExtent[i])
        {
            return false;
        }
    }

    return true;
}
