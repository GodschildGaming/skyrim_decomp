// Source exposure: mixed (pinned image listing, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature; the form follows the merged callback at 0x337700.
// 0x33c3f0 Owner33c3f0::Function33c3f0
// Adapted bodies: none in this file. The header names the ones it includes.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// character: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Owner33c3f0.h"

#include <cmath>

// Sets the result to 1 when the actor answers the unnamed query at 0x673c80, and logs the answer when asked to.
bool Owner33c3f0::Function33c3f0(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    Character* character = nullptr;
    if (a_thisObj)
    {
        character = a_thisObj->formType == ConditionFormType::ActorCharacter ? static_cast<Character*>(a_thisObj) : nullptr;
    }
    if (character)
    {
        if (character->Function673c80())
        {
            a_result = 1.0;
        }
        if (Script_tls_0x600)
        {
            if (std::fabs(a_result) > g_double1829418)
            {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838c70, character->GetReferenceName());
            }
            else
            {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838c80, character->GetReferenceName());
            }
        }
    }
    return true;
}
