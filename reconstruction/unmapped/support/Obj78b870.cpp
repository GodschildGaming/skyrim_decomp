// Source exposure: mixed (community declarations through bscore/BSTSmartPointer.h; CrashLogger function boundaries through leaves/IntrusiveRefRelease.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x78b870 Obj78b870::~Obj78b870
// CI hash: 0x78b870 ??1Obj78b870@@QEAA@XZ
// Adapted bodies: none; the release step is BSTSmartPointer in bscore/BSTSmartPointer.h
#include "Obj78b870.h"

// Drops the reference to the shared data, then the one to the counted object; the last holder destroys each of them.
Obj78b870::~Obj78b870() = default;
