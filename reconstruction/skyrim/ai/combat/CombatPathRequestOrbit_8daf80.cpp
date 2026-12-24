// Source exposure: mixed (the image's run-time type information; the pinned image listing; Fallout 4 symbol file names; CrashLogger PDB names and community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8daf80 CombatPathRequestOrbit::Slot08
// CI hash: 0x8daf80 ?Slot08@CombatPathRequestOrbit@@QEAAXPEAVCombatPath@@@Z
// Adapted bodies: none.
#include "CombatPathRequestOrbit_8daf80.h"

// Writes the orbit radius and the path's actor into the flying request.
void CombatPathRequestOrbit::Slot08(CombatPath* a_path)
{
    BSTSmartPointer<PathingRequestFlyOrbit> request;
    HoldRequest(request, static_cast<PathingRequestFlyOrbit*>(pathingRequest.ptr->unk118.ptr));
    request.ptr->fRadius = fOrbitRadius;
    request.ptr->hActor = a_path->actorHandle;
}
