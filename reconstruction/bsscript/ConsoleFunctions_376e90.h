// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ShowFullQuestLog: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// TESForm, BGSStoryManagerTreeForm, BaseFormComponent, TESFullName, TESQuest, TESQuestStageItem, TESQuestStageItem::owner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESQuest with TESFullName at 0x28 (RE/T/TESQuest.h) and the stage item with its owner quest at 0x18 (RE/T/TESQuestStageItem.h), reduced to what this command uses
// TESFullName::GetFullName, TESFullName::GetFullNameLength, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slots 0x1 to 0x5 of TESFullName (RE/B/BaseFormComponent.h, RE/T/TESFullName.h)
// TESForm::unk08, BGSStoryManagerTreeForm::unk20, TESQuestStageItem::unk00: GUESS(low); members this command does not read
// TESQuestStageItem::Function3e1cd0, a_quest: GUESS(low); named as in the merged unit bsscript/TESQuest_3d8d30.h; presumably builds the log text of the entry
// Function3d0f00, a_list: GUESS(low); presumably fills the list with the quest log entries to show, a guess from how the list is used here
// BSSimpleList, BSSimpleList::m_item, BSSimpleList::m_pkNext: from bscore/BSSimpleList_383770.h, labelled there
// g_format1841458: GUESS(low); the line printed before each entry
// g_format17f74c0: GUESS(low); the format each text is printed with, named as in the merged unit bsscript/GameFunctions_35f2f0.h
// g_31dfb70: GUESS(low); the console log pointer, as named in the merged unit skyrim_shared/conditions/Script.h
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// questValue, entries, node, item, quest, name, log, text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/BSSimpleList_383770.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// The form base, reduced to its size.
class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The story manager tree form base, reduced to its size.
class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(BGSStoryManagerTreeForm) == 0x28, "BGSStoryManagerTreeForm size");

// The form component base, reduced to its virtual slots.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};

// The full name component, reduced to the name query.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05
};

// A quest, reduced to its bases.
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
};

// A quest stage item, reduced to its owner quest and the log text query.
struct TESQuestStageItem
{
public:
    const char* Function3e1cd0(TESQuest* a_quest);  // compared callee: 0x3e1cd0

    std::uint8_t unk00[0x18];  // 00
    TESQuest*    owner;        // 18
};
static_assert(offsetof(TESQuestStageItem, owner) == 0x18, "TESQuestStageItem::owner offset");

void Function3d0f00(BSSimpleList<TESQuestStageItem*>* a_list, TESQuest* a_quest, bool, bool, bool);  // compared callee: 0x3d0f00

extern ConsoleLog* g_31dfb70;
extern const char  g_format1841458[];
extern const char  g_format17f74c0[];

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
    static bool ShowFullQuestLog(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);
};
