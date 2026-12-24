// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33bf00 ConditionFunctions::GetLocAliasRefTypeAliveCount
// Adapted bodies: none
#include "ConditionFunctions_33bf00.h"

// Leaves the dead references out of the count, so the living ones are counted.
constexpr bool kDeadRefs = false;

// Clears the result and, when the running quest has a location for the alias id given as the first parameter and a
// reference type is given as the second, sets the result to the count of living references of that type in the location
// and prints it in console mode. Always returns true.
bool ConditionFunctions::GetLocAliasRefTypeAliveCount(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    TESQuest* const quest = Script_tls_0x620;
    if (quest) {
        BGSLocation* const location = quest->FindAliasData(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1)));
        if (location && a_param2) {
            const std::uint32_t count = location->Function29a870(static_cast<BGSLocationRefType*>(a_param2), 0, kDeadRefs, nullptr, true, 0);
            // The count is converted to float before it is stored into the double result.
            a_result = static_cast<float>(count);
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format1838b70, a_result);
            }
        }
    }
    return true;
}
