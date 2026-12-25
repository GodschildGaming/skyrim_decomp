// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestClosestGoal: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f2600
// PathingRequestClosestGoal::PathingRequestClosestGoal: CRASHLOGGER_PDB(59818@2026.10.24); the default form, which the image inlines into the creator
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::BSTArrayHeapAllocator: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that 0xce0970 is this constructor is a guess
// BSTArrayBase::~BSTArrayBase, BSTArrayHeapAllocator::~BSTArrayHeapAllocator: GUESS(low)
// goals, closestGoalIndex, elements, elementRoom, elementCount, unk0C, unk04: GUESS(low)
// IBSTCreator, BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include "PathingRequestRotate_4f8e60.h"

#include <cstddef>
#include <cstdint>

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // declared only

    void*         elements;     // 00
    std::uint32_t elementRoom;  // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // declared only

    std::uint32_t elementCount;  // 00
    std::uint32_t unk04;         // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// The shared bscore/BSTArray.h declares no constructors, and this unit calls both.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Starts empty; the bases do all the work.
    BSTArray() {}
};
static_assert(sizeof(BSTArray<BSPathingLocation>) == 0x18, "BSTArray size");

// Presumably a request that picks the closest of several goals.
class PathingRequestClosestGoal : public PathingRequest
{
public:
    // Starts without goals and with no index chosen.
    PathingRequestClosestGoal() :
        closestGoalIndex(UINT32_MAX)
    {}

    BSTArray<BSPathingLocation> goals;             // 100
    std::uint32_t               closestGoalIndex;  // 118
};
static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "PathingRequestClosestGoal::goals offset");
static_assert(offsetof(PathingRequestClosestGoal, closestGoalIndex) == 0x118, "PathingRequestClosestGoal::closestGoalIndex offset");
static_assert(sizeof(PathingRequestClosestGoal) == 0x120, "the allocation size the creator requests");
