// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8daef0 CombatPathRequestFlight::Slot08
// CI hash: 0x8daef0 ?Slot08@CombatPathRequestFlight@@QEAAXPEAVCombatPath@@@Z
// Adapted bodies: none.
#include "CombatPathRequestFlight_8daef0.h"

// Writes the path's actor into the flying request held by the adapter request.
void CombatPathRequestFlight::Slot08(CombatPath* a_path)
{
    BSTSmartPointer<PathingRequestFly> request;
    HoldRequest(request, static_cast<PathingRequestFly*>(pathingRequest.ptr->unk118.ptr));
    request.ptr->hActor = a_path->actorHandle;
}
