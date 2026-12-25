// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted; the action part follows the merged unit skyrim_shared/actors/Character_6ca540, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActionInput, ActionInput::source, ActionInput::target, ActionInput::action, ActionInput::unk20, ActionOutput, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, BGSActionData, BGSActionData::flags, TESActionData, BGSAction, TESForm, TESIdleForm, BSFixedString, BSFixedString::data, Clone, Process, BGSDefaultObjectManager, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput, ActionInput::~ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6cbdb0, Character::Function6aef60, Character::Function867ca0, Character::Function6c9fa0, Character::Function6cc490, GetDefaultObject, ActionOutput::ActionOutput, unk14, unk24, unk2C, unk5C, Slot00 to Slot03, a_firstSide, a_place, a_against, a_otherPlace, a_distanceScale, a_index, a_unk20, a_source, a_action, a_receiver, opponent, position, actionForm, actionData, kActionObject, kActionKind: GUESS(low)
// Actor, AIProcess, TESObjectREFR, NiPoint3: from skyrim_shared/actors/Actor_681560.h, labelled there
// Adapted bodies: the constructors and the destructor of BGSActionData and TESActionData, with the action stand-ins, are taken from the merged header skyrim_shared/actors/Character_6ca540.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_681560.h"

class BSFixedString
{
public:
    BSFixedString();
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

class TESForm
{
public:
    virtual void Slot00();  // 00
};

class BGSAction : public TESForm
{
};

class TESIdleForm;

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver);  // callee at 0x1f3a20
    virtual ~ActionInput();  // 00, callee at 0x1f3900
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Fills in the input part and starts without flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        ActionInput(a_unk20, a_source, a_action, a_receiver),
        flags(0)
    {}
    // Releases the two event names and the input part.
    ~BGSActionData() override {}           // 00
    virtual BGSActionData* Clone() const;  // 04
    virtual bool Process();                // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on to the base.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_receiver) :
        BGSActionData(a_unk20, a_source, a_action, a_receiver)
    {}

    bool Process() override;  // 05, callee at 0x78db80
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

class Character : public Actor
{
public:
    bool       Function6aef60();                  // callee at 0x6aef60
    NiPoint3*  Function6c9fa0(bool a_firstSide);  // callee at 0x6c9fa0
    Character* Function6cc490();                  // callee at 0x6cc490
    bool       Function867ca0(TESObjectREFR* a_against, NiPoint3* a_place, NiPoint3* a_otherPlace, void*, float a_distanceScale, void*, bool);  // callee at 0x867ca0

    void Function6cbdb0(bool a_firstSide);  // compared: 0x6cbdb0
};
