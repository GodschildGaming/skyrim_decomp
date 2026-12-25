// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x1d5c60 IsDangerousObject
// CI hash: 0x1d5c60 ?IsDangerousObject@@YA_NPEAVTESBoundObject@@@Z
// Adapted bodies: none
#include "TESBoundObject_1d5c60.h"

// Tells whether a destruction stage of a_object has an explosion that reaches both the radius and the damage limit.
bool IsDangerousObject(TESBoundObject* a_object)
{
    const BGSDestructibleObjectForm* form = TESBoundObject::GetDestructibleForm(a_object);
    if (form) {
        const DestructibleObjectData* data = form->data;
        if (data) {
            for (std::uint32_t i = 0; i < data->numStages; ++i) {
                const BGSExplosion* explosion = data->stages[i]->explosion;
                if (explosion) {
                    const float minRadius = g_dangerousRadius20a4608.data.f;
                    if (explosion->Function261290() >= minRadius && explosion->damage >= g_dangerousDamage20a45f0.data.f) {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
