// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf8350 GFxValue::ObjectInterface::SetMember
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxValue_cf8350.h"

// Converts a_value and stores it as the named member of the object a_data stands for (a
// display character when a_isDObj is set); returns false when no character is found, else
// the object's answer.
bool GFxValue::ObjectInterface::SetMember(void* a_data, const char* a_name, const GFxValue& a_value, bool a_isDObj)
{
    GASObjectInterface* object = static_cast<GASObjectInterface*>(a_data);
    if (a_isDObj) {
        object = ResolveCharacter(a_data, _movieRoot);
        if (!object) {
            return false;
        }
    }
    GASEnvironment* const environment = _movieRoot->timeline->GetEnvironment();
    GASValue converted;
    _movieRoot->GFxValueToASValue(a_value, &converted);
    return object->GASObjectInterface_03(environment, environment->CreateString(a_name), converted, GASPropFlags());
}
