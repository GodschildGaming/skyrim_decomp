// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetPlayerControlsDisabled: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it
// ConditionFunctions::GetPlayerControlsDisabled: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the condition at 0x334590 GameFunc::native::GetPlayerControlsDisabled; declared with the condition signature of the merged unit bsscript/GameFunctions_352ea0.h
// UserEvents, UserEvents::USER_EVENT_FLAG, kMovement, kLooking, kFighting, kSneaking, kMainFour, kJumping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/U/UserEvents.h, declared unscoped here so the flags combine without casts
// movement, fighting, camSwitch, looking, sneaking, menu, activate, journalTabs, controlFlags: GUESS(low); the eight flags read in the order of the papyrus DisablePlayerControls arguments
#pragma once

#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

struct UserEvents
{
    enum USER_EVENT_FLAG : std::uint32_t
    {
        kMovement = 1 << 0,
        kLooking = 1 << 1,
        kFighting = 1 << 6,
        kSneaking = 1 << 7,
        kMainFour = 1 << 8,
        kJumping = 1 << 10
    };
};

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConditionFunctions
{
public:
    static bool GetPlayerControlsDisabled(TESObjectREFR*, void*, void*, double&);  // compared callee: 0x334590
};

class GameFunctions
{
public:
    static bool GetPlayerControlsDisabled(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                          TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                          ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);
};
