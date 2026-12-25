// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager, BGSStoryEventManager::registeredEventIDs, BGSStoryEventManager::events: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEventManager::~BGSStoryEventManager, BGSStoryEventManager::unk00, BGSStoryEventManager::unk18, BGSStoryEventManager::unk60, EventIdTable533020, EventIdTable533020::~EventIdTable533020, EventIdTable533020::unk00, g_storyEventManager: GUESS(low); the constructor at 0x532f90 stores the object in the same global
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../unmapped/support/Obj533ac0.h"

// The storage of the registered event ids, destroyed out of line.
class EventIdTable533020
{
public:
    ~EventIdTable533020();  // callee at 0x293b10

    std::uint64_t unk00[5];  // 00
};
static_assert(sizeof(EventIdTable533020) == 0x28, "the table fills the room up to the event array");

class BGSStoryEventManager
{
public:
    ~BGSStoryEventManager();  // compared: 0x533020

    Obj533ac0          unk00;               // 00
    std::uint64_t      unk18;               // 18
    EventIdTable533020 registeredEventIDs;  // 20
    BSTArray<void*>    events;              // 48
    std::uint64_t      unk60;               // 60
};
static_assert(offsetof(BGSStoryEventManager, registeredEventIDs) == 0x20, "the id table's destructor runs on 0x20");
static_assert(offsetof(BGSStoryEventManager, events) == 0x48, "the event array starts at 0x48");
static_assert(sizeof(BGSStoryEventManager) == 0x68, "BGSStoryEventManager size");

extern BGSStoryEventManager* g_storyEventManager;  // 0x32043b0
