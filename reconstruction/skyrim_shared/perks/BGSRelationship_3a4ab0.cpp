// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a4ab0 BGSRelationship_3a4ab0::Function3a4ab0
// CI hash: 0x3a4ab0 ?Function3a4ab0@BGSRelationship_3a4ab0@@QEBA_NXZ
// Adapted bodies: none.
#include "BGSRelationship_3a4ab0.h"

// Returns whether the highest bit of the packed relationship value is set.
bool BGSRelationship_3a4ab0::Function3a4ab0() const
{
    return (packedLevel & kSecret) != 0;
}
