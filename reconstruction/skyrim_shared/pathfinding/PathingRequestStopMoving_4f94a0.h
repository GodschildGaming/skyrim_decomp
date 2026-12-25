// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestStopMoving: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f94a0
// PathingRequestStopMoving::PathingRequestStopMoving: CRASHLOGGER_PDB(59818@2026.10.24); the default form, which the image only has inlined into the creator
// kClientFlag1, kClientFlag2: GUESS(low); their meaning is not known
// IBSTCreator, BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include "PathingRequestRotate_4f8e60.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

class PathingRequestStopMoving : public PathingRequest
{
public:
    static constexpr std::uint8_t kClientFlag1 = 1;
    static constexpr std::uint8_t kClientFlag2 = 2;

    // The largest float as the goal radius presumably accepts any distance to the goal.
    PathingRequestStopMoving()
    {
        goal.location.clientData |= kClientFlag2;
        goal.location.clientData &= ~kClientFlag1;
        goal.goalRadius = FLT_MAX;
        actorAttributes.attributeFlags |= kActorFlag200;
    }
};
static_assert(sizeof(PathingRequestStopMoving) == 0x100, "the allocation size the creator requests");
