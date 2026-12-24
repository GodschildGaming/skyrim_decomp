// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: adapted from the unit of its twin 0x1df590 (skyrim_shared/forms/TESBoundObject); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1ef6c0 Function1ef6c0
// CI hash: 0x1ef6c0 ?Function1ef6c0@@YAPEAUTESQualityForm@@PEAUTESForm@@@Z
// Adapted bodies: the compared body, from its twin 0x1df590 (skyrim_shared/forms/TESBoundObject)
#include "FreeFunction_1ef6c0.h"

// Returns the quality component of an apparatus, or null for any other form.
TESQualityForm* Function1ef6c0(TESForm* a_form)
{
    if (a_form && a_form->formType == kFormTypeApparatus) {
        return &reinterpret_cast<BGSApparatus*>(a_form)->_base_TESQualityForm;
    }
    return nullptr;
}
