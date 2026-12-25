// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StageItemFinishedCallback_3e1120: CRASHLOGGER_PDB(59818@2026.10.24); in an unnamed namespace there, without the suffix
// ScriptEventSourceHolder3e1120: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; ScriptEventSourceHolder there, only one of its sources is declared
// GetSingleton_1da8f0, SendStageItemEvent, stageItemSource, Event_3e2720, formID, stage, item, unk000, unk07, unk0C, unk17, refCount, Invoke: GUESS(low)
// BSTEventSource: from leaves/EventSourceSend_01.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/EventSourceSend_01.h"

struct Event_3e2720
{
    std::uint32_t formID;  // 00
    std::uint16_t stage;   // 04
    std::uint8_t  item;    // 06
    std::uint8_t  unk07;   // 07
};
static_assert(sizeof(Event_3e2720) == 0x8, "Event_3e2720 size");

class ScriptEventSourceHolder3e1120
{
public:
    static ScriptEventSourceHolder3e1120* GetSingleton_1da8f0();  // callee at 0x1da8f0

    // Tells the listeners which stage item of which form is finished.
    void SendStageItemEvent(std::uint32_t a_formID, std::uint16_t a_stage, std::uint8_t a_item)
    {
        Event_3e2720 event;
        event.formID = a_formID;
        event.stage = a_stage;
        event.item = a_item;
        stageItemSource.SendEvent(&event);
    }

    std::uint8_t                 unk000[0xAA8];    // 000
    BSTEventSource<Event_3e2720> stageItemSource;  // AA8
};
static_assert(offsetof(ScriptEventSourceHolder3e1120, stageItemSource) == 0xAA8, "stageItemSource offset");

class StageItemFinishedCallback_3e1120
{
public:
    virtual ~StageItemFinishedCallback_3e1120();  // 00
    virtual void Invoke();                        // 01, compared: 0x3e1120

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t formID;    // 10
    std::uint16_t stage;     // 14
    std::uint8_t  item;      // 16
    std::uint8_t  unk17;     // 17
};
static_assert(offsetof(StageItemFinishedCallback_3e1120, formID) == 0x10, "StageItemFinishedCallback_3e1120::formID offset");
static_assert(offsetof(StageItemFinishedCallback_3e1120, item) == 0x16, "StageItemFinishedCallback_3e1120::item offset");
