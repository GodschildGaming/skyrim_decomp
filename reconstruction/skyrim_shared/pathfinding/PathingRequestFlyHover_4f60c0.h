// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyHover: EXE_RTTI
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the included header
// PathingRequestFlyHover_4f60c0, GoalStorage_4f60c0, GoalCount_4f60c0, Goals_4f60c0: GUESS(low)
// data, capacity, unk0C, size, unk04, hoverPoint, goals: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiQuatTransform.h"
#include "../../unmapped/support/Object4f5230.h"

struct GoalStorage_4f60c0
{
    GoalStorage_4f60c0();  // callee at 0xce0cb0, declared only
    ~GoalStorage_4f60c0();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct GoalCount_4f60c0
{
    GoalCount_4f60c0();  // callee at 0xce0970, declared only

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct Goals_4f60c0 : GoalStorage_4f60c0, GoalCount_4f60c0
{
    ~Goals_4f60c0();
};
static_assert(sizeof(Goals_4f60c0) == 0x18, "goal array size");

// A request to hover; Object4f5230 is the view of its base class.
class PathingRequestFlyHover_4f60c0 : public Object4f5230
{
public:
    PathingRequestFlyHover_4f60c0();  // compared: 0x4f60c0
    ~PathingRequestFlyHover_4f60c0() override;

    NiPoint3     hoverPoint;  // 128
    Goals_4f60c0 goals;       // 138
};
static_assert(offsetof(PathingRequestFlyHover_4f60c0, hoverPoint) == 0x128, "hoverPoint offset");
static_assert(offsetof(PathingRequestFlyHover_4f60c0, goals) == 0x138, "goals offset");
static_assert(sizeof(PathingRequestFlyHover_4f60c0) == 0x150, "PathingRequestFlyHover size");
