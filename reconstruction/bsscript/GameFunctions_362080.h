// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetObjectiveDisplayed: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESQuest, BGSQuestObjective, BGSQuestObjective::state, QUEST_OBJECTIVE_STATE, QUEST_OBJECTIVE_STATE::kDormant, QUEST_OBJECTIVE_STATE::kDisplayed, QUEST_OBJECTIVE_STATE::kCompleted, QUEST_OBJECTIVE_STATE::kCompletedDisplayed, QUEST_OBJECTIVE_STATE::kFailed, QUEST_OBJECTIVE_STATE::kFailedDisplayed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); state at 0x1F, the states in RE/Q/QuestObjectiveStates.h; only the members the compared code uses are declared
// TESQuest::GetObjective: CRASHLOGGER_PDB(59818@2026.10.24)
// a_index: GUESS(low); as the merged unit bsscript/GameFunctions_361e10.h names it
// g_format183eb98: GUESS(low); the format the result is printed with
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// BGSQuestObjective::unk00, quest, index, objective, objectiveState, displayed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

enum class QUEST_OBJECTIVE_STATE : std::uint8_t
{
    kDormant = 0,
    kDisplayed = 1,
    kCompleted = 2,
    kCompletedDisplayed = 3,
    kFailed = 4,
    kFailedDisplayed = 5
};

class BGSQuestObjective
{
public:
    std::uint8_t          unk00[0x1F];  // 00
    QUEST_OBJECTIVE_STATE state;        // 1F
};
static_assert(offsetof(BGSQuestObjective, state) == 0x1F, "BGSQuestObjective::state offset");

class TESQuest
{
public:
    BGSQuestObjective* GetObjective(std::uint32_t a_index);  // compared callee: 0x3cff90
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;
extern const char              g_format183eb98[];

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
    static bool GetObjectiveDisplayed(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                      std::uint32_t& a_opcodeOffsetPtr);
};
