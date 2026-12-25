// Source exposure: mixed (community declarations through the merged header TESSound_3887e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form classes come from TESSound_3887e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x559d00 GetSoundDescriptor559d00
// CI hash: 0x559d00 ?GetSoundDescriptor559d00@@YA_NPEAVTESForm@@AEAPEAVBSISoundDescriptor@@@Z
// Adapted bodies: none
#include "FreeFunction_559d00.h"

// Finds the sound descriptor behind a sound form or a descriptor form and says whether there is one.
bool GetSoundDescriptor559d00(TESForm* a_form, BSISoundDescriptor*& a_descriptor)
{
    a_descriptor = nullptr;
    if (a_form) {
        if (a_form->formType == kSoundType) {
            if (!IsInitialized559d00(a_form)) {
                a_form->InitItemImpl();
            }
            a_descriptor = static_cast<TESSound*>(a_form)->descriptor;
        } else if (a_form->formType == kSoundDescriptorType) {
            a_descriptor = static_cast<BGSSoundDescriptorForm*>(a_form);
        }
    }
    return a_descriptor != nullptr;
}
