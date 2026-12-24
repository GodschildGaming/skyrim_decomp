// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: adapted from the unit of its twin 0x14b4f0 (skyrim_shared/magic/EffectSetting_14b4f0); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x155f20 ContainerItemExtra_155f20::Function155f20
// CI hash: 0x155f20 ?Function155f20@ContainerItemExtra_155f20@@QEBAPEAUTESForm@@XZ
// Adapted bodies: the compared body, from its twin 0x14b4f0 (skyrim_shared/magic/EffectSetting_14b4f0)
#include "ContainerItemExtra_155f20.h"

// Returns the owner when it is an NPC, otherwise null.
TESForm* ContainerItemExtra_155f20::Function155f20() const
{
    TESForm* form = owner;
    return form && form->formType == kFormTypeNPC ? form : nullptr;
}
