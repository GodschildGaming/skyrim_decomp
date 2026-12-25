// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged 0x78da40 (reconstruction/unmapped/support/TESActionData_78da40.h), the same function of a derived class; field names follow bsscript/ConsoleFunctions_376450.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSActionData, BGSActionData::Clone, BGSActionData::Process, ActionInput, ActionOutput, source, target, action, animEvent, targetAnimEvent, result, sequence, animObjIdle, sequenceIndex, flags, TESObjectREFR, BGSAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActionInput::ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// ActionInput::Slot01 to ActionInput::Slot03, SetSource, SetTarget, CopyInput, CopyOutput, SetSequence, unk20, unk24, unk14, unk2C, unk5C, a_unk20, a_source, a_action, a_target, a_input, a_output, a_sequence, a_index, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/BSFixedString_eb11e0.h"

class BGSAction;
class TESObjectREFR;

// What an action works on.
class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20, declared only
    virtual ~ActionInput();                                                                                    // 00, callee at 0x1f3900, declared only
    virtual void Slot01();                                                                                     // 01
    virtual void Slot02();                                                                                     // 02
    virtual void Slot03();                                                                                     // 03

    void SetSource(TESObjectREFR* a_source);  // callee at 0x1f3980, declared only
    void SetTarget(TESObjectREFR* a_target);  // callee at 0x1f39d0, declared only

    // Takes over the references and the action of another input.
    void CopyInput(const ActionInput& a_input)
    {
        SetSource(a_input.source);
        SetTarget(a_input.target);
        action = a_input.action;
        unk20 = a_input.unk20;
    }

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

// What an action chose to play.
struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0, declared only

    // Takes over the first event, the result and the sequence of another output.
    void CopyOutput(const ActionOutput& a_output)
    {
        animEvent.Copy(a_output.animEvent);
        result = a_output.result;
        SetSequence(a_output.sequence, a_output.sequenceIndex);
    }

    // Stores the sequence together with its place.
    void SetSequence(void* a_sequence, std::uint32_t a_index)
    {
        sequence = a_sequence;
        sequenceIndex = a_index;
    }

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

// One request to run an action. The merged bsscript/ConsoleFunctions_376450.h lacks the setters and the clone.
class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target), flags(0)
    {
    }
    ~BGSActionData() override;             // 00
    virtual BGSActionData* Clone() const;  // 04, compared: 0x240e50
    virtual bool           Process();      // 05

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(offsetof(BGSActionData, flags) == 0x58, "BGSActionData::flags offset");
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");
