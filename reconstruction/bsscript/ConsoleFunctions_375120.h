// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::Cmd_SaveGame_Execute: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it ConsoleFunc__handler::Cmd_SaveGame_Execute
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// BGSSaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24); as the merged unit bsscript/ConsoleFunctions_375220.h names it
// BGSSaveLoadManager::Function6227f0: GUESS(low); handed a device number, the packed flags and the file name, presumably the save call
// BGSSaveLoadManager::kSaveDevice: GUESS(low); the device number this command passes
// UISaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24)
// UISaveLoadManager::Function990c40: GUESS(low); the merged unit skyrim_shared/actors/Owner990c40.h uses the same name; here it returns whether a save device is ready, as in the merged unit bsscript/ConsoleFunctions_375220.h
// g_uiSaveLoadManager31e0140: GUESS(low); the merged unit skyrim/interface/UISaveLoadManager_990820.h uses the same name
// g_saveLoadManager3223e60: GUESS(low); the save/load manager pointer, as in the merged unit bsscript/ConsoleFunctions_375220.h
// g_format1841060: GUESS(low); the message printed when no save device is ready
// fileName, flag0, flag1, flag2, flag3: GUESS(low)
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

class UISaveLoadManager
{
public:
    bool Function990c40();  // compared callee: 0x990c40
};

class BGSSaveLoadManager
{
public:
    static constexpr std::int32_t kSaveDevice = 2;

    bool Function6227f0(std::int32_t, std::uint32_t, const char*);  // compared callee: 0x6227f0
};

extern UISaveLoadManager*  g_uiSaveLoadManager31e0140;
extern BGSSaveLoadManager* g_saveLoadManager3223e60;
extern ConsoleLog*         g_31dfb70;
extern const char          g_format1841060[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool Cmd_SaveGame_Execute(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                     std::uint32_t& a_opcodeOffsetPtr);
};
