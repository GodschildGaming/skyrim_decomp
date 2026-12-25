// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj1203aa0, Clone, location, action: GUESS(low) STANDIN; the owner class is unknown
// BSPathingLocation, MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from skyrim_shared/pathfinding/BSPathingNode_1203c80.h, where the CrashLogger PDB names are used
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the same header
// EhFactoryHeap: GUESS(low) STANDIN; from leaves/EhFactoryHeap.h
#pragma once

#include <cstddef>

#include "../../leaves/EhFactoryHeap.h"
#include "../../skyrim_shared/pathfinding/BSPathingNode_1203c80.h"

// A pathing location and a counted object that belongs to it.
class Obj1203aa0 : public EhFactoryHeap
{
public:
    Obj1203aa0* Clone() const;  // compared: 0x1203aa0

    BSPathingLocation location;               // 00
    BSTSmartPointer<MovementMessage> action;  // 30
};
static_assert(offsetof(Obj1203aa0, action) == 0x30, "Obj1203aa0 action offset");
static_assert(sizeof(Obj1203aa0) == 0x38, "Obj1203aa0 size");
