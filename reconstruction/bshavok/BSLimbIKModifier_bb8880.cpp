// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb8880 BSLimbIKModifier::Unk_0A
// CI hash: 0xbb8880 ?Unk_0A@BSLimbIKModifier@@UEAA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "BSLimbIKModifier_bb8880.h"

// Checks that unk58 and unk5A are not -1. For the first one that is, stores a message in a_message and returns false.
bool BSLimbIKModifier::Unk_0A(hkStringPtr& a_message)
{
    if (unk58 == -1) {
        a_message.Functionaa7870(g_message1a047d0);
        return false;
    }
    if (unk5A == -1) {
        a_message.Functionaa7870(g_message1a04820);
        return false;
    }
    return true;
}
