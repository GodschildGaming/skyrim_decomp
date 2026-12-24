// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33c740 ConditionFunctions::HasFamilyRelationship
// Adapted bodies: none
#include "ConditionFunctions_33c740.h"

// Clears the result, then sets it to 1 when the calling actor's base and the base of the reference passed as the
// first parameter have a relationship that passes the family test. When the console mode is on, a message naming
// both references says whether the result is non-zero. Nothing else happens without an actor or the parameter.
// Always returns true.
bool ConditionFunctions::HasFamilyRelationship(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor && a_param1) {
        TESObjectREFR* const   other = static_cast<TESObjectREFR*>(a_param1);
        BGSRelationship* const relationship = BGSRelationship::GetRelationship(
            static_cast<TESNPC*>(actor->data.objectReference), static_cast<TESNPC*>(other->data.objectReference));
        if (relationship && relationship->Function3a4b80()) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            if (std::fabs(a_result) > g_double1829418) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838da8, actor->GetReferenceName(),
                                                           other->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838dc8, actor->GetReferenceName(),
                                                           other->GetReferenceName());
            }
        }
    }
    return true;
}
