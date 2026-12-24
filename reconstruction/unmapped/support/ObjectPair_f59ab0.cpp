// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf59ab0 ObjectPair_f59ab0::IsEqual
// CI hash: 0xf59ab0 ?IsEqual@ObjectPair_f59ab0@@QEBA_NPEBU1@@Z
// Adapted bodies: none.
#include "ObjectPair_f59ab0.h"

// Whether both objects and the flag are equal.
bool ObjectPair_f59ab0::IsEqual(const ObjectPair_f59ab0* a_other) const
{
    return AreEqual_f59ab0(first, a_other->first) && AreEqual_f59ab0(second, a_other->second) && flag == a_other->flag;
}
