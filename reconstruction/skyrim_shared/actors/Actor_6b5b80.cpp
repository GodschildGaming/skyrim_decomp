// Source exposure: mixed (the pinned image listing; run-time type names; community declarations through skyrim/ai/combat/CombatActorRef.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6b5b80 Actor_6b5b80::GetValue
// CI hash: 0x6b5b80 ?GetValue@Actor_6b5b80@@UEAAMXZ
// Adapted bodies: none.
#include "Actor_6b5b80.h"

// The fixed value of the process where one is set, otherwise the computed one.
float Actor_6b5b80::GetValue()
{
    if (const Override_6b5b80* const fixed = GetOverride()) {
        if (!fixed->IsEmpty()) {
            return fixed->value;
        }
    }
    return ComputeValue();
}
