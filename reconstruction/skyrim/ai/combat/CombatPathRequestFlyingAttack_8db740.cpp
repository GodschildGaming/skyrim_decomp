// Source exposure: mixed (the image's run-time type information; the pinned image listing; Fallout 4 symbol file names; CrashLogger PDB names and community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8db740 CombatPathRequestFlyingAttack::Slot08
// CI hash: 0x8db740 ?Slot08@CombatPathRequestFlyingAttack@@QEAAXPEAVCombatPath@@@Z
// Adapted bodies: none.
#include "CombatPathRequestFlyingAttack_8db740.h"

// Writes the path's actor, the action code and the target into the flying request.
void CombatPathRequestFlyingAttack::Slot08(CombatPath* a_path)
{
    BSTSmartPointer<PathingRequestFlyAction> request;
    HoldRequest(request, static_cast<PathingRequestFlyAction*>(pathingRequest.ptr->unk118.ptr));
    request.ptr->hActor = a_path->actorHandle;
    request.ptr->unk128 = kFlyingAttackAction;
    request.ptr->hAttackTarget = hTarget;
}
