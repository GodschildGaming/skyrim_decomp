// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:9
// 0x11b8e30 CanActorOpenClosedDoorsOnNavmeshTriangle
// CI hash: 0x11b8e30 ?CanActorOpenClosedDoorsOnNavmeshTriangle@@YA_NAEAVBSNavmesh11b8e30@@GAEBV?$BSTSmartPointer@VBSPathingLockData@@@@AEAM@Z
// Adapted bodies: CanActorOpenClosedDoorsOnNavmeshTriangle and the array destructor follow the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_11b8e30.h"

// Says whether the actor can pass every closed door on a triangle, and adds up what that costs.
// Without lock data the answer is no; the first door that blocks ends the search.
bool CanActorOpenClosedDoorsOnNavmeshTriangle(BSNavmesh11b8e30& a_navmesh, std::uint16_t a_triangle,
    const BSTSmartPointer<BSPathingLockData>& a_lockData, float& a_cost)
{
    bool canOpen = a_lockData.ptr != nullptr;
    if (canOpen) {
        PathingScrapArray<DoorPointer> doors;
        if (a_navmesh.GetClosedDoorInfoForTriangle(a_triangle, doors)) {
            for (std::uint32_t i = 0; canOpen && i < doors.size; ++i) {
                float doorCost = 0.0f;
                const BSPathingLockData* lockData = a_lockData.ptr;
                const DoorPointer* items = doors.Items();
                canOpen = lockData->CanTraverse(items[i], doorCost);
                a_cost += doorCost;
            }
        }
    }
    return canOpen;
}
