// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x8b49e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55dd80 Obj55dd80::Function55dd80
// CI hash: 0x55dd80 ?Function55dd80@Obj55dd80@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x8b49e0 (skyrim/ai/combat/CombatBehaviorContextMagic_8b49e0)
#include "Obj55dd80.h"

// Asks the aim controller whether the aim is within its radius; without a controller the answer is yes.
bool Obj55dd80::Function55dd80() const
{
    return controller ? controller->IsWithinAimRadius() : true;
}
