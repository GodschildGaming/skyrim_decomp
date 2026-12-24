// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33c630 ConditionFunctions::HasAssociationType
// Adapted bodies: none
#include "ConditionFunctions_33c630.h"

// Clears the result, then sets it to 1 when the calling actor's base and the base of the reference passed as the
// first parameter have a relationship whose association type is the form passed as the second parameter. When the
// console mode is on, a message naming both references says whether the result is non-zero. Nothing else happens
// without an actor or either parameter. Always returns true.
bool ConditionFunctions::HasAssociationType(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor && a_param1 && a_param2) {
        TESObjectREFR* const      other = static_cast<TESObjectREFR*>(a_param1);
        BGSAssociationType* const assocKind = static_cast<BGSAssociationType*>(a_param2);
        BGSRelationship* const    relationship = BGSRelationship::GetRelationship(
            static_cast<TESNPC*>(actor->data.objectReference), static_cast<TESNPC*>(other->data.objectReference));
        if (relationship && assocKind == relationship->assocType) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            if (std::fabs(a_result) > g_double1829418) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838d60, actor->GetReferenceName(),
                                                           other->GetReferenceName());
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838d80, actor->GetReferenceName(),
                                                           other->GetReferenceName());
            }
        }
    }
    return true;
}
