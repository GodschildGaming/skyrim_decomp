// Source exposure: mixed (the listing of the pinned image; 2013 map names; CrashLogger PDB names; community declarations; sibling source, momusdigital/f3_decomp@f5bac1b5, through the included merged headers).
// Code origin: original, from the pinned image listing; the member class and AddMember come from the merged unmapped/support/BGSKillActorEvent_530140.h
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSStoryEventAutoRegister, BGSStoryEventAutoRegister::BGSStoryEventAutoRegister: SYMBOLS(tesv-2013-map)
// RegisterEvent_5330a0: SYMBOLS(tesv-2013-map); the address ends the name
// a_immediate: CRASHLOGGER_PDB(59818@2026.10.24); after the field immediate of BGSRegisteredStoryEvent
// a_manager, a_name, a_id, a_members, context, T, kStoryEventMemoryContext, kId_18e5f80, kId_18e5f94, kId_1b54568, kActorName_18410ac, kInfectionName_18e62b0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../unmapped/support/BGSKillActorEvent_530140.h"
#include "BGSStoryEventManager_36dc90.h"

// The two-character ids of event members that several events use.
extern const char kId_18e5f80[];
extern const char kId_18e5f94[];
extern const char kId_1b54568[];
// The display names of event members that several events use.
extern const char kActorName_18410ac[];
extern const char kInfectionName_18e62b0[];

// The memory context that is current while a story event is registered.
constexpr std::uint32_t kStoryEventMemoryContext = 0x59;

// Callee at 0x5330a0, RegisterEvent of the manager: adds an event type and returns its index. It is declared as a free
// function because the merged BGSStoryEventManager lacks it.
std::uint32_t RegisterEvent_5330a0(BGSStoryEventManager* a_manager, const char* a_name, const char* a_id, BSTArray<BGSStoryEventMember>* a_members, bool a_immediate);

// Registers the story event class T with the manager when the program starts. Every event class has one global object of
// this type, which holds no data. The 2013 map lists this constructor for each event class with these three parameters.
// The game also has it as functions of their own, for the events with more members: 0x52fe10 is the one of the assault
// event, called by the start-up function 0x8d1b0. BGSStoryEventManager_36cbd0.h declares the indexes under names of its own.
template <class T>
class BGSStoryEventAutoRegister
{
public:
    // Lists the members of the event, registers it under its name and id, and keeps its index in the event class.
    BGSStoryEventAutoRegister(const char* a_name, const char* a_id, bool a_immediate)
    {
        AutoMemContext context(kStoryEventMemoryContext);
        T::CreateMembers();
        T::uiIndex = RegisterEvent_5330a0(BGSStoryEventManager::GetSingleton(), a_name, a_id, T::QMemberArray(), a_immediate);
    }
};
