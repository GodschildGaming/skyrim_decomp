// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through hkReferencedObject_aa26b0.h, community headers and the contributor-owned pack; through AutoMemContext.h, FO4 PDB names and sibling sources).
// Code origin: the form follows the twin 0x107fb20 (reconstruction/bshavok/WeaponObject_107fb20.cpp); bases, offsets and callees are read from this function's listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10ec570 hkScaledMoppBvTreeShape::~hkScaledMoppBvTreeShape
// CI hash: 0x10ec570 ??1hkScaledMoppBvTreeShape@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x107fb20 (reconstruction/bshavok/WeaponObject_107fb20.cpp).
#include "hkScaledMoppBvTreeShape_10ec570.h"

#include "../bscore/AutoMemContext.h"

// Gives back the counted object under allocation context 0x39; the base destructor follows.
hkScaledMoppBvTreeShape::~hkScaledMoppBvTreeShape()
{
    AutoMemContext context(0x39);
    if (unk70) {
        unk70->RemoveReference();
    }
}
