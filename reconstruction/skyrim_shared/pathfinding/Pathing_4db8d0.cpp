// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4db8d0 Pathing::Function4db8d0
// Adapted bodies: none
#include "Pathing_4db8d0.h"

// Runs a fit-sphere navmesh search with the given arguments and returns its result; guess: true means it found something.
bool Pathing::Function4db8d0(void* a_arg1, float a_arg2, float a_arg3, void* a_arg4, void* a_arg5, bool a_arg6)
{
    NavMeshSearchFitSphere search;
    return search.Function4eaa20(a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, false);
}
