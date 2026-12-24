// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp); the class and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x279f40 TESObjectACTI_279f40::SetDangerous
// CI hash: 0x279f40 ?SetDangerous@TESObjectACTI_279f40@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp)
#include "TESObjectACTI_279f40.h"

// guess: marks the activator as dangerous, or removes the mark.
void TESObjectACTI_279f40::SetDangerous(bool a_set)
{
    if (a_set) {
        formFlags |= RecordFlags::kDangerous;
    } else {
        formFlags &= ~RecordFlags::kDangerous;
    }
}
