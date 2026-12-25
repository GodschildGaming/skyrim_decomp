// Source exposure: mixed (the pinned image listing; Skyrim LE symbol map and CrashLogger PDB names through merged units; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd86bf0 LoadSizeCalls::GetSize68
// CI hash: 0xd86bf0 ?GetSize68@LoadSizeCalls@@SAXAEBVScriptCalld86bf0@@@Z
// 0xd86c90 LoadSizeCalls::GetSize70
// CI hash: 0xd86c90 ?GetSize70@LoadSizeCalls@@SAXAEBVScriptCalld86bf0@@@Z
// Adapted bodies: none.
#include "LoadSizeCalls_d86bf0.h"

// Gives the script the first size of the target, or undefined while it is not known.
void LoadSizeCalls::GetSize68(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kLoadingObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d580, nullptr, 0);
        return;
    }

    const double    size = static_cast<const LoadingObject*>(a_call.thisPtr)->size68;
    GASValue* const result = a_call.result;
    if (size < 0.0) {
        result->SetUndefined();
    } else {
        result->SetNumber(size);
    }
}

// Gives the script the second size of the target, or undefined while it is not known.
void LoadSizeCalls::GetSize70(const ScriptCalld86bf0& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kLoadingObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d580, nullptr, 0);
        return;
    }

    const double    size = static_cast<const LoadingObject*>(a_call.thisPtr)->size70;
    GASValue* const result = a_call.result;
    if (size < 0.0) {
        result->SetUndefined();
    } else {
        result->SetNumber(size);
    }
}
