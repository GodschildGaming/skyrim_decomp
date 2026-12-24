// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d91e0 NonActorMagicCaster::GetMagicNode
// Adapted bodies: none
#include "NonActorMagicCaster_5d91e0.h"

// Returns the projectile node found under the caster reference's 3D, as a node; nothing when there
// is no reference, no 3D or no such bone.
NiNode* NonActorMagicCaster::GetMagicNode()
{
    if (unk58 && unk58->Get3D2()) {
        FixedStrings* const strings = FixedStrings::GetSingleton();
        NiAVObject* const root = unk58->Get3D2();
        NiAVObject* const bone = NiAVObject::GetBoneFromName(root, strings->projectileNode, true);
        if (bone) {
            return bone->AsNode();
        }
    }
    return nullptr;
}
