// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; community declarations through PathManagerPositionPlayerAdapter_1796310.h).
// Code origin: original reconstruction from the pinned image listing; class and function names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// visitor (local name): GUESS(low)
// Adapted bodies: none
// 0x664190 PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet
#include "PlayerSleepWaitMovementControllerAdapter_664190.h"

void PlayerSleepWaitMovementControllerAdapter::SwitchToLoadedSet()
{
    LoadedSetVisitor visitor;
    g_loadedHandleList->ForEach(visitor);
}
