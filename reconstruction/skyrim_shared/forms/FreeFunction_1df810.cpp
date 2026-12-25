// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1df810 FindReferenceModel1df810
// CI hash: 0x1df810 ?FindReferenceModel1df810@@YAPEAVTESModel@@PEAVTESForm@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FreeFunction_1df810.h"

// Picks the world model by the sex of the character form behind the reference; without a reference, and when the
// female model has no file name, the first model is used.
TESModel* FindReferenceModel1df810(TESForm* a_queried, TESObjectREFR* a_reference)
{
    TESBipedModelForm* biped = dynamic_cast<TESBipedModelForm*>(a_queried);
    if (!biped) {
        return nullptr;
    }
    if (!a_reference) {
        return &biped->worldModels[0];
    }
    TESForm* wearer = a_reference->GetOwner();
    std::int32_t sex = 0;
    if (wearer && wearer->formType == TESForm::kNPCFormType) {
        sex = static_cast<TESNPC*>(wearer)->IsFemale();
    }
    if (biped->worldModels[sex].model.Functioneb1380() == 0 && sex == 1) {
        sex = 0;
    }
    return &biped->worldModels[sex];
}
