// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33cd10 ConditionFunctions::IsNullPackageData
// Adapted bodies: none
#include "ConditionFunctions_33cd10.h"

// Sets the result to 1 when the package data whose id is the first parameter, in the package data list of the
// running script, says it has no data for the script's reference and quest, otherwise 0. The calling reference is
// not used. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::IsNullPackageData(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (Script_tls_0x648 && Script_tls_0x640) {
        IPackageData* const packageData =
            Script_tls_0x640->Function44bcd0(static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(a_param1)));
        if (packageData) {
            // The merged pair constructor takes the reference and the quest as integers.
            Unk44d790 context(reinterpret_cast<std::uint64_t>(Script_tls_0x648),
                reinterpret_cast<std::uint64_t>(Script_tls_0x620));
            if (!packageData->HasData(&context)) {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838ec8, a_result);
    }
    return true;
}
