// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the merged TESObjectREFR_300270.h).
// Code origin: adapted from the merged twin 0x3002f0 (skyrim_shared/refs/TESObjectREFR); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x300230 Function300230
// CI hash: 0x300230 ?Function300230@@YAXPEAVTESObjectREFR@@M@Z
// Adapted bodies: the compared body, from its twin 0x3002f0 (skyrim_shared/refs/TESObjectREFR).
#include "FreeFunction_300230.h"

// Hands the value to the extra data list when the reference is placed from a light.
void Function300230(TESObjectREFR* a_reference, float a_value)
{
    if (a_reference->baseObject->formType == FormType::Light) {
        Function16c670(&a_reference->extraList, a_value);
    }
}
