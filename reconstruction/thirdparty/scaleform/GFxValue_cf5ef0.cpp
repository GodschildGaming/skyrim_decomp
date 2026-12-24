// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcf5ef0 GFxValue::ObjectInterface::HasMember
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxValue_cf5ef0.h"

// Looks the named member up on the object a_data stands for (a display character when
// a_isDObj is set); returns false when no character is found or the lookup fails, else true.
bool GFxValue::ObjectInterface::HasMember(void* a_data, const char* a_name, bool a_isDObj) const
{
    GASObjectInterface* object = static_cast<GASObjectInterface*>(a_data);
    if (a_isDObj) {
        object = ResolveCharacter(a_data, _movieRoot);
        if (!object) {
            return false;
        }
    }
    GASValue unusedValue;  // NOTE: original constructs and destroys a second script value that it never reads
    GASEnvironment* const environment = _movieRoot->timeline->GetEnvironment();
    GASValue member;
    if (!object->GASObjectInterface_04(environment, environment->CreateConstString(a_name), &member)) {
        return false;
    }
    return true;
}
