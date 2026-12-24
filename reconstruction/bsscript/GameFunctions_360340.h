// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetEnemy: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member function the compared code calls is declared
// TESFaction::SetFactionFightReaction, a_faction, a_fightReaction: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); both name the function at 0x3b4f90, declared as RE/T/TESFaction.h declares it; the merged unit skyrim_shared/forms/TESFaction_3b4f90.h names the same address Function3b4f90 without parameters because its body forwards them untouched
// FIGHT_REACTION, FIGHT_REACTION::kNeutral, FIGHT_REACTION::kEnemy, FIGHT_REACTION::kAlly, FIGHT_REACTION::kFriend: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/F/FightReactions.h
// ProcessLists, ProcessLists::ClearCachedFactionFightReactions: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit skyrim/ai/ProcessLists_786610.h
// g_processLists219e570: GUESS(low); the process-lists singleton, named and typed as most merged units do
// faction, otherFaction, selfNeutral, otherNeutral: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

enum class FIGHT_REACTION
{
    kNeutral = 0,
    kEnemy = 1,
    kAlly = 2,
    kFriend = 3
};

class TESFaction
{
public:
    void SetFactionFightReaction(TESFaction* a_faction, FIGHT_REACTION a_fightReaction);  // compared callee: 0x3b4f90
};

class ProcessLists
{
public:
    void ClearCachedFactionFightReactions() const;  // compared callee: 0x786610
};

extern ProcessLists* g_processLists219e570;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetEnemy(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);
};
