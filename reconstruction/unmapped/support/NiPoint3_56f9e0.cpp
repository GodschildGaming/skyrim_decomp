// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: reduced CommonLibSSE-NG NiPoint3 declarations; bodies reconstructed from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x56f9e0 NiPoint3::UnitCross
// CI hash: 0x56f9e0 ?UnitCross@NiPoint3@@QEBA?AV1@AEBV1@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default floating-point model calls the library square root instead of inlining it.
#include "NiPoint3_56f9e0.h"

// Returns the unit normal of the plane spanned by this vector and the other.
NiPoint3 NiPoint3::UnitCross(const NiPoint3& a_point) const
{
    return Cross(a_point).Unitized();
}
