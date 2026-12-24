// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetStage: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// a_result: GUESS(low); named after the parameter of CommonLibSSE-NG's SCRIPT_FUNCTION::Execute_t
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, TESQuest, TESQuestStage, QUEST_DATA, QUEST_STAGE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESQuest::data, TESQuest::eventID, QUEST_DATA::questDelayTime, QUEST_DATA::flags, QUEST_DATA::priority, QUEST_DATA::questType, TESQuestStage::data, QUEST_STAGE_DATA::index, QUEST_STAGE_DATA::flags, QuestEvent, QuestEvent::kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); data at 0xD8 and eventID at 0xE0 (RE/T/TESQuest.h)
// QUEST_STAGE_DATA::kStartUpStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the QUEST_STAGE_DATA::Flag enumerator (RE/T/TESQuest.h), declared as a plain constant here
// QUEST_DATA::kEnabled: GUESS(low); the value of CommonLibSSE-NG's QuestFlag::kEnabled, declared as a plain constant here
// TESQuest::EnsureQuestStarted, TESQuest::FindStage, TESQuest::SetStage: CRASHLOGGER_PDB(59818@2026.10.24); declared as in the merged units bsscript/GameFunctions_3545b0.h, skyrim_shared/quest/TESQuest.h and bsscript/TESQuest_3d0dc0.h
// a_startNow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name CommonLibSSE-NG gives TESQuest::EnsureQuestStarted
// a_index, stageIndex: GUESS(low); as the merged units name the stage parameters of FindStage and SetStage
// g_format183e2e0: GUESS(low); the message for a stage the quest does not have
// TESForm::unk00, TESQuest::unk20, quest, stageNumber, started, stage: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

enum class QuestEvent : std::uint32_t
{
    kNone = static_cast<std::uint32_t>(-1)
};

struct QUEST_DATA
{
    static constexpr std::uint16_t kEnabled = 1 << 0;

    float         questDelayTime;  // 00
    std::uint16_t flags;           // 04
    std::int8_t   priority;        // 06
    std::uint8_t  questType;       // 07
};
static_assert(offsetof(QUEST_DATA, flags) == 0x4, "QUEST_DATA::flags offset");

struct QUEST_STAGE_DATA
{
    static constexpr std::uint8_t kStartUpStage = 1 << 1;

    std::uint16_t index;  // 00
    std::uint8_t  flags;  // 02
};
static_assert(offsetof(QUEST_STAGE_DATA, flags) == 0x2, "QUEST_STAGE_DATA::flags offset");

class TESQuestStage
{
public:
    QUEST_STAGE_DATA data;  // 00
};

class TESForm
{
public:
    std::uint8_t unk00[0x20];  // 00
};

class TESQuest : public TESForm
{
public:
    bool           EnsureQuestStarted(bool&, bool a_startNow);            // compared callee: 0x3d0cb0
    TESQuestStage* FindStage(std::uint16_t a_index) const;                // compared callee: 0x3d1b00
    bool           SetStage(std::uint16_t stageIndex);                    // compared callee: 0x3d0dc0

    std::uint8_t unk20[0xB8];  // 20
    QUEST_DATA   data;         // D8
    QuestEvent   eventID;      // E0
};
static_assert(offsetof(TESQuest, data) == 0xD8, "TESQuest::data offset");
static_assert(offsetof(TESQuest, eventID) == 0xE0, "TESQuest::eventID offset");

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*                g_31dfb70;
extern const char                g_format183e2e0[];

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
    static bool SetStage(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);
};
