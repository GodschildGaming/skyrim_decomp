// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunc::native::IsCasting: CRASHLOGGER_PDB(59818@2026.10.24)
// ConsoleFunctions_3543e0, IsCastingCommand, SecondCommand, Check_33da00, a_thisObj, a_locals, a_result, a_unused, a_actor, a_param, succeeded: GUESS(low); two console commands
// g_format183ee48, g_format183e438, g_string183e428, g_string183e42c: GUESS(low) STANDIN; the messages and the two words that report the outcome
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t
// TESObjectREFR, Script, ConsoleLog, Script_tls_0x600, g_31dfb70: from the included headers, labelled there
#pragma once

#include "skyrim/interface/ConsoleLog_90f1b0.h"
#include "skyrim_shared/conditions/Script.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

namespace GameFunc
{
    namespace native
    {
        bool IsCasting(TESObjectREFR* a_actor, ScriptLocals* a_param, void* a_unused, double& a_result);  // callee at 0x33dd80
    }
}
bool Check_33da00(TESObjectREFR* a_actor, ScriptLocals* a_param, void* a_unused, double& a_result);  // callee at 0x33da00

extern const char g_format183ee48[];
extern const char g_format183e438[];
extern const char g_string183e428[];
extern const char g_string183e42c[];

// No data members: partial view of ConsoleFunctions_3543e0.
class ConsoleFunctions_3543e0
{
public:
    static bool IsCastingCommand(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals* a_locals, double& a_result);  // compared: 0x3543e0
    static bool SecondCommand(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*, ScriptLocals* a_locals, double& a_result);     // compared: 0x368790
};
