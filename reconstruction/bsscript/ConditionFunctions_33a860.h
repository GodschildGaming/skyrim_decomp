// Source exposure: mixed (the pinned image listing; through Script.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions_33a860, GetFirst, GetSecond, Check_3406e0, Check_340650, a_ref, a_param1, a_param2, a_result, result: GUESS(low); two condition functions
// g_format18385f0, g_format1838638: GUESS(low) STANDIN; the messages that report the result
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// TESObjectREFR, ConsoleLog, Script_tls_0x600, g_31dfb70: from the included headers, labelled there
#pragma once

#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "skyrim_shared/conditions/Script.h"

bool Check_3406e0(TESObjectREFR* a_ref, void* a_param1, void* a_param2);  // callee at 0x3406e0
bool Check_340650(TESObjectREFR* a_ref, void* a_param1, void* a_param2);  // callee at 0x340650

extern const char g_format18385f0[];
extern const char g_format1838638[];

// No data members: partial view of ConditionFunctions_33a860.
class ConditionFunctions_33a860
{
public:
    static bool GetFirst(TESObjectREFR* a_ref, void* a_param1, void* a_param2, double& a_result);   // compared: 0x33a860
    static bool GetSecond(TESObjectREFR* a_ref, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33aa60
};
