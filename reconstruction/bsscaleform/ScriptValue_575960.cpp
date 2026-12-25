// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x575960 ScriptValue_575960::~ScriptValue_575960
// CI hash: 0x575960 ??1ScriptValue_575960@@QEAA@XZ
// Adapted bodies: none.
#include "ScriptValue_575960.h"

// Gives back the reference of a managed value.
ScriptValue_575960::~ScriptValue_575960()
{
    if (IsManaged()) {
        objectInterface->ObjectRelease(this, value);
        objectInterface = nullptr;
    }
}
