// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x637490 BGSLoadFormData_637490::GetForm
// CI hash: 0x637490 ?GetForm@BGSLoadFormData_637490@@QEAAPEAVTESForm@@XZ
// CI hash: 0x6374d0 ?GetReference@BGSLoadFormData_637490@@QEAAPEAVTESObjectREFR@@XZ
// CI hash: 0x637520 ?GetActor@BGSLoadFormData_637490@@QEAAPEAVActor@@XZ
// 0x6374d0 BGSLoadFormData_637490::GetReference
// 0x637520 BGSLoadFormData_637490::GetActor
// Adapted bodies: none
#include "BGSLoadFormData_637490.h"

// The form this record belongs to, looked up by its ID on the first request when the flag allows it.
TESForm* BGSLoadFormData_637490::GetForm()
{
    if (form) {
        return form;
    }
    if (HasFormID()) {
        form = TESForm::LookupByID(formID);
        return form;
    }
    return nullptr;
}

// The form as an object reference, or null.
TESObjectREFR* BGSLoadFormData_637490::GetReference()
{
    TESForm* const found = GetForm();
    return found ? found->AsReference1() : nullptr;
}

// The form as an actor, or null when it is another kind of reference.
Actor* BGSLoadFormData_637490::GetActor()
{
    TESObjectREFR* const reference = GetReference();
    if (!reference) {
        return nullptr;
    }
    return reference->formType == kActorFormType637490 ? static_cast<Actor*>(reference) : nullptr;
}
