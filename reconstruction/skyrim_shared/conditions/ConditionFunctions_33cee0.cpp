// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33cee0 ConditionFunctions::GetWithinPackageLocation
// Adapted bodies: none
#include "ConditionFunctions_33cee0.h"

// Sets the result to 1 when the location package data whose id is the first parameter, in the package data list of
// the running script, says the calling reference is at that location, otherwise 0. The location test gets the
// script's reference, package data list and quest. When the console mode is on, the result is printed. Always
// returns true.
bool ConditionFunctions::GetWithinPackageLocation(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (Script_tls_0x648 && Script_tls_0x640) {
        IPackageData* const packageData =
            Script_tls_0x640->Function44bcd0(static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(a_param1)));
        if (packageData) {
            IAIWorldLocationHandle* const location = static_cast<IPackageDataAIWorldLocationHandle*>(packageData);
            AIWorldLocationContext context{ Script_tls_0x648, Script_tls_0x640, Script_tls_0x620 };
            if (location->IsRefAtLocation(&context, a_thisObj)) {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838ee8, a_result);
    }
    return true;
}
