// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3380b0 ConditionFunctions::GetPCMiscStat
// Adapted bodies: none
#include "ConditionFunctions_3380b0.h"

// Finds the misc stat whose number is the first parameter and sets the result to its value. When the stat has no
// name or no value, the result is left as it was. In console mode the value, or the missing stat number, is printed.
// The calling reference is not used. Always returns true.
bool ConditionFunctions::GetPCMiscStat(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    std::int32_t   value = 0;
    MiscStatFinder finder(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1)));
    Function24a510(&finder);
    if (finder.name.key._data != ClassTypeLeaf17eed0::QClassType()._data && finder.name.Lookup(&value)) {
        a_result = static_cast<float>(value);
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1837f18, a_result);
        }
    } else if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837f38, a_param1);
    }
    return true;
}
