// Source exposure: mixed (the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; CrashLogger PDB names and layout; community declarations; sibling-build symbol names).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFlyHover: EXE_RTTI STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f5f00. The CrashLogger PDB names the function after a CombatBehaviorTreeConditionalNode instance, which that descriptor contradicts
// unk128, unk138: GUESS(low); the members are named by offset
// FlyHoverGoal: GUESS(low); the element name the merged unit FlyHoverGoals_4f6700.h uses
// BSPathingRequest, PathingRequestFly: from PathingRequest_4e3100.h, labelled there
// NiPoint3, g_zeroPoint331c458: from PathingRequestFlyLand_4f6b60.h, labelled there
// BSTArray: from bscore/BSTArray_73c7e0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>

#include "../../bssystem/BSTDerivedCreator.h"
#include "../../bscore/BSTArray_73c7e0.h"
#include "PathingRequestFlyLand_4f6b60.h"
#include "PathingRequest_4e3100.h"

struct FlyHoverGoal;

// A request for a flight path that keeps the flyer in the air.
class PathingRequestFlyHover : public PathingRequestFly
{
public:
    // Starts at the engine's zero point without goals.
    PathingRequestFlyHover() :
        unk128(g_zeroPoint331c458)
    {
    }

    NiPoint3               unk128;  // 128
    BSTArray<FlyHoverGoal> unk138;  // 138
};
static_assert(offsetof(PathingRequestFlyHover, unk128) == 0x128, "PathingRequestFlyHover::unk128 offset");
static_assert(offsetof(PathingRequestFlyHover, unk138) == 0x138, "PathingRequestFlyHover::unk138 offset");
static_assert(sizeof(PathingRequestFlyHover) == 0x150, "the allocation size the creator requests");
