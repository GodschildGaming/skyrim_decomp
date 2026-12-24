// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x675310 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e7150 ValueModifierEffect_5e7150::Function5e7150
// CI hash: 0x5e7150 ?Function5e7150@ValueModifierEffect_5e7150@@QEAAPEAVActor@@XZ
// Adapted bodies: the compared body, from its twin 0x675310 (reconstruction/skyrim_shared/actors/Actor_674b70.cpp)
#include "ValueModifierEffect_5e7150.h"

// Returns the actor that owns the effect's magic target, or null when the effect has no target.
Actor* ValueModifierEffect_5e7150::Function5e7150()
{
    if (target) {
        return target->GetOwnerActor();
    }
    return nullptr;
}
