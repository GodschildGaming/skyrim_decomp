// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d5f10 CountActorValueEffects_5d5f10::Visit
// CI hash: 0x5d5f10 ?Visit@CountActorValueEffects_5d5f10@@UEAA?AW4ForEachResult@@PEAVActiveEffect_5d5f10@@@Z
// Adapted bodies: none
#include "CountActorValueEffects_5d5f10.h"

// Stops at the first recovering effect whose primary or secondary actor value is the wanted one.
ForEachResult CountActorValueEffects_5d5f10::Visit(ActiveEffect_5d5f10* a_effect)
{
    if (a_effect && a_effect->GetBaseObject()) {
        if (a_effect->GetBaseObject()->IsRecover()) {
            if (a_effect->GetBaseObject()->GetPrimaryAV() == actorValue || a_effect->GetBaseObject()->GetSecondaryAV() == actorValue) {
                found = true;
            }
        }
    }
    return found ? ForEachResult::kStop : ForEachResult::kContinue;
}
