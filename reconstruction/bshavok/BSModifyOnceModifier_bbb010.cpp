// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: both modifier pointers are tested again after the message is stored, and only this compiler keeps the second pair of tests.
// 0xbbb010 BSModifyOnceModifier::Unk_0A
// CI hash: 0xbbb010 ?Unk_0A@BSModifyOnceModifier@@UEAA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "BSModifyOnceModifier_bbb010.h"

// Checks that at least one of the two modifiers is set. When neither is, stores a message in a_message and returns false.
bool BSModifyOnceModifier::Unk_0A(hkStringPtr& a_message)
{
    if (!unk50 && !unk60) {
        a_message.ctor_1409cb860(g_message1a04bd8);
    }
    return unk50 || unk60;
}
