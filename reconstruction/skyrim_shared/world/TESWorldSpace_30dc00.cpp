// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp); the class and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x30dc00 TESWorldSpace_30dc00::SetDisallowsWaiting
// CI hash: 0x30dc00 ?SetDisallowsWaiting@TESWorldSpace_30dc00@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp)
#include "TESWorldSpace_30dc00.h"

// Sets or clears the flag that TESWorldSpace::DisallowsWaiting at 0x30dbf0 reads.
void TESWorldSpace_30dc00::SetDisallowsWaiting(bool a_set)
{
    if (a_set) {
        formFlags |= RecordFlags::kCantWait;
    } else {
        formFlags &= ~RecordFlags::kCantWait;
    }
}
