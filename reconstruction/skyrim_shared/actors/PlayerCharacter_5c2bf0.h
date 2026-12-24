// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the function this unit compares is declared
// PlayerCharacter::DoAction: CRASHLOGGER_PDB(59818@2026.10.24); declared static because the compared code takes the actor that performs the action as its first argument, and the caller at 0x5c1830 passes a caster actor that need not be the player
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only as a kind of reference
// a_subject, a_actionObject, actionForm, actionData: GUESS(low)
// TESForm, TESObjectREFR, BGSAction, ActionInput, ActionOutput, BGSActionData, TESActionData, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit bsscript/ConsoleFunctions_376450.h, with the virtual slots this function uses
// BGSActionData::Process, TESActionData::Process, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput::animEvent, ActionOutput::targetAnimEvent, ActionOutput::result, ActionOutput::sequence, ActionOutput::animObjIdle, ActionOutput::sequenceIndex, BGSActionData::flags, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Process is slot 0x05 of BGSActionData (RE/B/BGSActionData.h, RE/A/ActionInput.h, RE/A/ActionOutput.h)
// ActionInput::ActionInput: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the callee at 0x1f3a20 ActionInput::ctor and the one at 0x1f3900 ActionInput::~ActionInput
// ActionOutput::ActionOutput, BSFixedString::~BSFixedString: GUESS(low); the constructor at 0x23fea0 and the string release at 0xeb1100, as the merged unit bsscript/ConsoleFunctions_376450.h calls them
// ActionInput::Slot01, ActionInput::Slot02, ActionInput::Slot03, BGSActionData::Slot04, ActionInput::unk24, ActionOutput::unk14, ActionOutput::unk2C, BGSActionData::unk5C, a_unk20, a_source, a_action, a_target: GUESS(low); virtual slots whose names are unknown and unnamed members, as in the merged unit
// Lookup154440, a_entryId: GUESS(low); named as in the merged unit gamebryo/nimain/NiFormArray_3b9be0.h, which types the result as its own entry view; here the result is used as an action form
// kActionType2: GUESS(low); the first value the action record is built with, as in the merged unit skyrim_shared/actors/PlayerCharacter_69fa60.cpp
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();  // compared callee: 0xeb1100

    const char* data;  // 00
};

class TESForm
{
};

class TESObjectREFR : public TESForm
{
};

class BGSAction : public TESForm
{
};

TESForm* Lookup154440(std::uint32_t a_entryId);  // compared callee: 0x154440

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // compared callee: 0x1f3a20
    virtual ~ActionInput();  // 00, compared callee: 0x1f3900
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(offsetof(ActionInput, action) == 0x18, "ActionInput::action offset");
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // compared callee: 0x23fea0

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Builds the input part and clears the flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    // Nothing of its own to release; the bases clean up.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();
    virtual bool Process();  // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Builds the action record through its base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05, compared callee: 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

constexpr std::uint32_t kActionType2 = 2;

// The actor kind of reference; nothing of it is read here.
class Actor : public TESObjectREFR
{
};

class PlayerCharacter
{
public:
    static bool DoAction(Actor* a_subject, std::uint32_t a_actionObject);
};
