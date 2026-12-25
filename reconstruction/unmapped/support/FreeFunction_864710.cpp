// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x864710 Function864710
// CI hash: 0x864710 ?Function864710@@YAXPEAX0PEAVBGSExplosion@@M@Z
// Adapted bodies: none.
#include "FreeFunction_864710.h"

#include "../../skyrim_shared/forms/BGSExplosion.h"

// Passes the radius and the damage of the explosion on.
void Function864710(void* a_first, void* a_second, BGSExplosion* a_explosion, float a_unk3)
{
    const float damage = a_explosion->data.damage;
    const float radius = a_explosion->GetRadius();
    Function864fc0(a_first, a_second, radius, a_unk3, damage);
}
