// Source exposure: mixed (the pinned image listing; through Script.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x33a860 ConditionFunctions_33a860::GetFirst
// CI hash: 0x33a860 ?GetFirst@ConditionFunctions_33a860@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// 0x33aa60 ConditionFunctions_33a860::GetSecond
// CI hash: 0x33aa60 ?GetSecond@ConditionFunctions_33a860@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Adapted bodies: none.
#include "ConditionFunctions_33a860.h"

// Gives one when the check holds and zero otherwise, and prints the result in console mode.
bool ConditionFunctions_33a860::GetFirst(TESObjectREFR* a_ref, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    if (Check_3406e0(a_ref, a_param1, a_param2)) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format18385f0, a_result);
    }
    return true;
}

// Gives one when the check holds and zero otherwise, and prints the result in console mode.
bool ConditionFunctions_33a860::GetSecond(TESObjectREFR* a_ref, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    if (Check_340650(a_ref, a_param1, a_param2)) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format1838638, a_result);
    }
    return true;
}
