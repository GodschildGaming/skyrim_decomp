// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11bb5b0 Pathing::Function11bb5b0
// Adapted bodies: the local-then-call shape follows the unit skyrim_shared/pathfinding/Pathing_4db8d0 (pull request 3944, not yet on main); BSTSmartPointer release in the header follows the unit skyrim_shared/pathfinding/Pathing_4d71a0 (same pull request)
#include "Pathing_11bb5b0.h"

// guess: runs the query for callers that do not need the location it fills in; only its result is returned.
bool Pathing::Function11bb5b0(void* a_arg1, void* a_arg2, float a_arg3, void* a_arg4, void* a_arg5)
{
    BSPathingLocation location;
    return Function11bb220(a_arg1, a_arg2, a_arg3, location, a_arg4, a_arg5);
}
