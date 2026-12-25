// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the bone lookup follows the merged unit skyrim_shared/refs/BeamProjectile_7e07f0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included TESObjectREFR.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e0700 BeamProjectile::OnProceduralGeomEvent
// Adapted bodies: BeamProjectile::OnProceduralGeomEvent, its bone lookup after BeamProjectile::Function7e07f0 in skyrim_shared/refs/BeamProjectile_7e07f0.cpp
#include "BeamProjectile_7e0700.h"

// Finds one bone by its name under the projectile's 3D object and hands the ratio of the projectile's range to the bone's own distance
// to the step that works on the given object. Does nothing without such a bone or when its distance is not positive.
void BeamProjectile::OnProceduralGeomEvent(NiAVObject* a_part)
{
    static BSFixedString s_boneName(g_boneName193dd28);
    NiAVObject* root = Get3D2();
    NiAVObject* bone = NiAVObject::GetBoneFromName(root, s_boneName, true);
    if (bone) {
        const float length = bone->local.translate.y;
        if (length > 0.0f) {
            Function7e08a0(a_part, range / length);
        }
    }
}
