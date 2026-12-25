// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the executable's RTTI; CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_7_f4.cpp:961
// 0x4e12e0 PathingDoor::GetThisSideDoorLoc
// CI hash: 0x4e12e0 ?GetThisSideDoorLoc@PathingDoor@@UEAA_NAEAVBSPathingLocation@@@Z
// Adapted bodies: PathingDoor::GetThisSideDoorLoc follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PathingDoor_4e12e0.h"

// Works the place out from the door reference first when that is still open.
bool PathingDoor::GetThisSideDoorLoc(BSPathingLocation& a_location)
{
    const bool unresolved = (ThisSideDoorLoc.uiFlags & BSPathingLocation::kUnresolved) > 0;
    bool       known = !unresolved;
    if (unresolved) {
        const ObjectRefHandlePtr door(GetDoorHandle());
        if (door) {
            TESObjectCELL* const cell = door->parentCell;
            Pathing* const       pathing = g_pathing4e1d00;
            TESWorldSpace* const world = door->GetWorldSpace();
            ThisSideDoorLoc = pathing->MakePathingLocation(door->Function3010a0(), cell, world);
            known = true;
        }
    }
    a_location = ThisSideDoorLoc;
    return known;
}
