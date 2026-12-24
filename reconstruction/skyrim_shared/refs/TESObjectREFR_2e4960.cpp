// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: written from the pinned image listing after its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp); the class and the bit are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e4960 TESObjectREFR_2e4960::SetDontHavokSettle
// CI hash: 0x2e4960 ?SetDontHavokSettle@TESObjectREFR_2e4960@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x1e62f0 (skyrim/ai/Owner1e62f0.cpp)
#include "TESObjectREFR_2e4960.h"

// Sets or clears the flag that TESObjectREFR::Function2e4950 at 0x2e4950 reads.
void TESObjectREFR_2e4960::SetDontHavokSettle(bool a_set)
{
    if (a_set) {
        formFlags |= RecordFlags::kDontHavokSettle;
    } else {
        formFlags &= ~RecordFlags::kDontHavokSettle;
    }
}
