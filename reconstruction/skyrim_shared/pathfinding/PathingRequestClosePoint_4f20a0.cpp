// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names; sibling-build symbol names; the creator template from the sibling declarations).
// Code origin: original reconstruction from the pinned image listing, except the creator template, which comes from the shared header; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// 0x4f20a0 BSTDerivedCreator<PathingRequestClosePoint, BSPathingRequest>::Create
// CI hash: 0x4f20a0 ?Create@?$BSTDerivedCreator@VPathingRequestClosePoint@@VBSPathingRequest@@@@UEBAPEAVBSPathingRequest@@XZ
// 0x4f2240 PathingRequestClosePoint::PathingRequestClosePoint
// CI hash: 0x4f2240 ??0PathingRequestClosePoint@@QEAA@XZ
// Adapted bodies: BSTDerivedCreator::Create, BSTDerivedCreator::Destroy from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "PathingRequestClosePoint_4f20a0.h"

// Starts with a radius range of 128 to 2048 and marks both the close point and the goal location with the same flag.
PathingRequestClosePoint::PathingRequestClosePoint() :
    minRadius(128.0f),
    maxRadius(2048.0f),
    flag138(false),
    flag139(false),
    flag13A(false)
{
    closePoint.SetFlag(BSPathingLocation::kFlag2);
    goal.location.SetFlag(BSPathingLocation::kFlag2);
}

// The explicit instance emits the creator's vftable and its functions.
template struct BSTDerivedCreator<PathingRequestClosePoint, BSPathingRequest>;
