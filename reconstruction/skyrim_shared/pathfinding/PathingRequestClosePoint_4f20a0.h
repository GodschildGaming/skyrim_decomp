// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestClosePoint: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the class named by the type descriptor of the creator whose vftable holds 0x4f20a0
// PathingRequestClosePoint::PathingRequestClosePoint: CRASHLOGGER_PDB(59818@2026.10.24)
// closePoint, minRadius, maxRadius, flag138, flag139, flag13A: GUESS(low)
// IBSTCreator, BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include "PathingRequestRotate_4f8e60.h"

#include <cstddef>
#include <cstdint>

// Presumably a request for a path that ends near a given place.
class PathingRequestClosePoint : public PathingRequest
{
public:
    PathingRequestClosePoint();  // compared: 0x4f2240

    BSPathingLocation closePoint;  // 100
    float             minRadius;   // 130
    float             maxRadius;   // 134
    bool              flag138;     // 138
    bool              flag139;     // 139
    bool              flag13A;     // 13A
};
static_assert(offsetof(PathingRequestClosePoint, closePoint) == 0x100, "PathingRequestClosePoint::closePoint offset");
static_assert(offsetof(PathingRequestClosePoint, minRadius) == 0x130, "PathingRequestClosePoint::minRadius offset");
static_assert(offsetof(PathingRequestClosePoint, flag13A) == 0x13A, "PathingRequestClosePoint::flag13A offset");
static_assert(sizeof(PathingRequestClosePoint) == 0x140, "the allocation size the creator requests");
