// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c70000_d_o2.cpp:9
// 0xfbd390 BSStripPSysData::CopyMembers
// CI hash: 0xfbd390 ?CopyMembers@BSStripPSysData@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: BSStripPSysData::CopyMembers follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSStripPSysData_fbd390.h"

#include <cstring>

// Copies the strip settings and gives the other object its own copy of every strip and of its points.
// NOTE: original quirk: the last eight bytes of each new strip record are left unset.
void BSStripPSysData::CopyMembers(BSStripPSysData* a_destination, NiCloningProcess& a_process)
{
    NiPSysData::CopyMembers(a_destination, a_process);

    a_destination->usMaxPointCount = usMaxPointCount;
    a_destination->fStartCapSize = fStartCapSize;
    a_destination->fEndCapSize = fEndCapSize;
    a_destination->bDoZPrePass = bDoZPrePass;
    a_destination->fPointAge = fPointAge;

    std::uint16_t count = stripCount;
    StripData*    strips = static_cast<StripData*>(NiMalloc(count * sizeof(StripData)));
    for (std::uint32_t i = 0; i < count; i++)
    {
        strips[i].fLastUpdateTime = pStripList[i].fLastUpdateTime;
        strips[i].iPointCount = pStripList[i].iPointCount;
        strips[i].unk0C = pStripList[i].unk0C;
        strips[i].iMaxPointCount = pStripList[i].iMaxPointCount;
        strips[i].unk14 = pStripList[i].unk14;
        strips[i].unk18 = pStripList[i].unk18;
        strips[i].pPoints = static_cast<StripPoint*>(NiMalloc(strips[i].iMaxPointCount * sizeof(StripPoint)));
        std::memcpy(strips[i].pPoints, pStripList[i].pPoints, pStripList[i].iPointCount * sizeof(StripPoint));
    }
    a_destination->pStripList = strips;
}
