// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338d20 ConditionFunctions::IsKillerObject
// Adapted bodies: none
#include "ConditionFunctions_338d20.h"

// Sets the result to 1 when the calling actor has a process, is dead, and the object recorded as the cause of its
// death in its dismembered-limbs extra data is found in the list passed as the first parameter; otherwise leaves the
// result as it was. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::IsKillerObject(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    // NOTE: original does not clear the result first.
    if (a_thisObj) {
        Actor* const actor = a_thisObj->AsActor();
        if (actor && actor->currentProcess && actor->IsDead(false) && a_param1) {
            const ExtraDismemberedLimbs* const limbs =
                static_cast<const ExtraDismemberedLimbs*>(actor->extraList.GetDismemberedLimbs());
            // NOTE: original reads the extra data without checking that the actor has it.
            if (limbs->deathObject && Function320140(a_param1, limbs->deathObject) >= 0) {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838050, a_result);
    }
    return true;
}
