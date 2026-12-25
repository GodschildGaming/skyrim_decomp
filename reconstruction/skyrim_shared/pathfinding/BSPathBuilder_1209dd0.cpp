// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1209dd0 BSPathBuilder_1209dd0::Function1209dd0
// CI hash: 0x1209dd0 ?Function1209dd0@BSPathBuilder_1209dd0@@QEAA_NPEAX0000@Z
// Adapted bodies: none
#include "BSPathBuilder_1209dd0.h"

// The ray cast lives only for the call.
bool BSPathBuilder_1209dd0::Function1209dd0(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4, void* a_arg5)
{
    PathRequestSettings settings;
    request->ReadSettings(settings);
    RayCast_1209dd0 rayCast(settings);
    return g_pathSolver_31ec8d8->Solve(request.get(), solution.get(), &rayCast, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5);
}
