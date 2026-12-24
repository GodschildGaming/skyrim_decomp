// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b490 ConditionFunctions::GetEquippedShout
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the test of the result against one matches only under the fast floating-point recipe.
// Adapted bodies: none
#include "ConditionFunctions_33b490.h"

// Sets the result to 1 when the shout the calling actor has equipped is the form passed as the first parameter,
// otherwise 0; with no calling actor the shout counts as none, so a null parameter also gives 1. When the console
// mode is on, the shout's name (or the empty text) and a word for whether the result is 1 are printed. Always returns
// true.
bool ConditionFunctions::GetEquippedShout(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj) {
        actor = a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    TESShout* const shout = actor ? actor->GetCurrentShout() : nullptr;
    if (shout == a_param1) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838920, shout ? shout->GetFullName() : g_emptyText17f95a0,
            a_result == 1.0 ? g_text1b598f0 : g_text1b598f4);
    }
    return true;
}
