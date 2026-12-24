// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x3d0390.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2bf670 TESObjectCELL_2bf670::Function2bf670
// CI hash: 0x2bf670 ?Function2bf670@TESObjectCELL_2bf670@@QEAAX_N@Z
// Adapted bodies: the compared body, from its twin 0x3d0390 (reconstruction/skyrim_shared/quest/TESQuest_3d0390.cpp), which follows CommonLibSSE-NG@b93280e src/RE/T/TESQuest.cpp:91 (MIT).
#include "TESObjectCELL_2bf670.h"

// Sets or clears the lowest game flag of the cell and records that the cell's flags changed.
void TESObjectCELL_2bf670::Function2bf670(bool a_set)
{
    if (a_set) {
        cellGameFlags |= 1u;
    } else {
        cellGameFlags &= ~1u;
    }
    Unk_0A(kFlags);
}
