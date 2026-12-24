// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf4dd0 GFxValue::ObjectInterface::DeleteMember
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxValue_cf4dd0.h"

// Deletes the named member from the object a_data stands for (a display character when
// a_isDObj is set); returns false when no character is found, else the object's answer.
bool GFxValue::ObjectInterface::DeleteMember(void* a_data, const char* a_name, bool a_isDObj)
{
    GASObjectInterface* object = static_cast<GASObjectInterface*>(a_data);
    if (a_isDObj) {
        object = ResolveCharacter(a_data, _movieRoot);
        if (!object) {
            return false;
        }
    }
    GASStringContext* const context = &_movieRoot->timeline->GetEnvironment()->stringContext;
    return object->GASObjectInterface_06(context, context->CreateConstString(a_name));
}
