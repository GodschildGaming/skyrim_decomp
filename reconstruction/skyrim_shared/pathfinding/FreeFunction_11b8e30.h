// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_c_f4.cpp:9
// CanActorOpenClosedDoorsOnNavmeshTriangle, BSPathingLockData, CanTraverse, GetTypeCRC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN
// PathingScrapArray, DoorPointer: declared in PathingScrapArray.h
// BSNavmesh11b8e30, GetClosedDoorInfoForTriangle: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "PathingScrapArray.h"

// What an actor can do with locked doors.
class BSPathingLockData : public CountedObject
{
public:
    ~BSPathingLockData() override;                                                        // 00
    virtual std::uint32_t GetTypeCRC() const;                                             // 01
    virtual bool CanTraverse(const DoorPointer& a_door, float& a_cost) const;             // 02
};

// A navigation mesh; only its doors are used here.
class BSNavmesh11b8e30
{
public:
    // Lists the closed doors on one triangle; false when there are none.
    bool GetClosedDoorInfoForTriangle(std::uint16_t a_triangle, PathingScrapArray<DoorPointer>& a_doors);  // callee at 0x11e6ed0
};

bool CanActorOpenClosedDoorsOnNavmeshTriangle(BSNavmesh11b8e30& a_navmesh, std::uint16_t a_triangle,
    const BSTSmartPointer<BSPathingLockData>& a_lockData, float& a_cost);
