// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::IsSmallBump, GameFunctions::IsRotating: GUESS(low); named after what each one says it prints
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, ConsoleLog, ConsoleLog::GetSingleton, ConsoleLog::Function90f1b0, Script_tls_0x600, g_31dfb70: from skyrim_shared/conditions/Script.h and skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it
// ConditionFunctions::IsSmallBump: CRASHLOGGER_PDB(59818@2026.10.24); the name the merged unit unmapped/support/Obj33e690.h gives the callee
// ConditionFunctions::Function33e6e0: GUESS(low); the name the merged unit unmapped/support/Obj33e6e0.h gives the callee
// g_double1829418: GUESS(low); existing tree spelling
// g_format1839840, g_format1839848: GUESS(low); the words printed for a true and a false result
// g_format183ef38, g_format183ef50: GUESS(low); the formats the results are printed with
// succeeded: GUESS(low)
#pragma once

#include <cstdint>

#include "../skyrim_shared/conditions/Script.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class ConditionFunctions
{
public:
    static bool IsSmallBump(TESObjectREFR*, void*, void*, double&);     // compared callee: 0x33e690
    static bool Function33e6e0(TESObjectREFR*, void*, void*, double&);  // compared callee: 0x33e6e0
};

extern const double g_double1829418;  // data at 0x1829418

extern const char g_format1839840[];  // data at 0x1839840
extern const char g_format1839848[];  // data at 0x1839848
extern const char g_format183ef38[];  // data at 0x183ef38
extern const char g_format183ef50[];  // data at 0x183ef50

class GameFunctions
{
public:
    static bool IsSmallBump(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);
    static bool IsRotating(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                           std::uint32_t& a_opcodeOffsetPtr);
};
