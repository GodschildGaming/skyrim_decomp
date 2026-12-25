// Source exposure: mixed (the pinned image listing; community declarations; 2013 map names through reconstruction/bsscript/SkyrimVM_9d9fa0.h).
// Code origin: original reconstruction from the pinned image listing; the list iterators are adapted from reconstruction/bsscript/SkyrimVM_9d9fa0.h, declared in BGSSynchronizedAnimationInstance_54e8c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x321950 Function321950
// CI hash: 0x321950 ?Function321950@@YAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the list's Begin and End follow reconstruction/bsscript/SkyrimVM_9d9fa0.h; the included material object header names its own.
#include "FreeFunction_321950.h"

// Empties the property list of every loaded material object.
void Function321950()
{
    AutoMemContext context(kMaterialObjectContext);
    TESFormList& forms = g_dataHandler219ded8->formArrays[kMaterialObjectFormType];
    for (auto it = forms.Begin(); it != forms.End(); ++it) {
        TESForm* form = *it;
        if (form && form->formType == kMaterialObjectFormType) {
            static_cast<BGSMaterialObject*>(form)->properties.Clear();
        }
    }
}
