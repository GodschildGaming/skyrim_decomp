// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9984b0 MapCameraStates__World::sub_1408E0DE0
// Adapted bodies: none
#include "MapCameraStates__World_9984b0.h"

// Puts the camera positions, offsets and the values after them back to their defaults.
void MapCameraStates__World::sub_1408E0DE0()
{
    currentPosition = g_pointOrigin331c458;
    currentPositionScrollOffset = g_pointOrigin331c458;
    unk38 = g_pointOrigin331c458;
    unk44 = g_pointOrigin331c458;
    unk50 = g_point2Origin20ccb20;
    multiplierOfUnk44 = kDefaultMultiplier;
    unk5C = 0;
    unk60 = 0;
}
