// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef8370 NiTimeController::SetTarget
// CI hash: 0xef8370 ?SetTarget@NiTimeController@@QEAAXPEAVNiObjectNET@@@Z
// Adapted bodies: none.
#include "NiTimeController_ef8370.h"

// Takes the controller off its old target's list and puts it on the new one's, unless it is there already.
void NiTimeController::SetTarget(NiObjectNET* a_target)
{
    if (target == a_target) {
        return;
    }

    // The lists may hold the only references, so the controller keeps itself alive during the move.
    IncRefCount();
    if (target && target->controllers) {
        target->RemoveController(this);
    }
    target = a_target;
    if (a_target && !a_target->HasController(this)) {
        a_target->ExchangeControllerReference(this);
    }
    DecRefCount();
}
