// Source exposure: mixed (CrashLogger PDB names; community headers through the included units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MobDialogueFlagResetter, MobDialogueFlagResetter::Func1_1403263F0: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueMob385130, DialogueMob385130::unk00, DialogueMob385130::extraList, DialogueMob385130::unk90, DialogueMob385130::process, kGreetedExtraData, RemoveLocked385130, a_list, a_type, a_mob, guard: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/ActorProcess_6f5120.h"
#include "../actors/Character_6b7260.h"

// The parts of the visited actor the callback touches.
struct DialogueMob385130
{
    std::uint8_t unk00[0x70];  // 00
    ExtraDataList extraList;   // 70
    std::uint8_t unk90[0x68];  // 90
    ActorProcess* process;     // F8
};
static_assert(offsetof(DialogueMob385130, extraList) == 0x70, "extra data list offset");
static_assert(offsetof(DialogueMob385130, process) == 0xF8, "process offset");

// Takes one type of extra data off a list while holding its lock.
inline void RemoveLocked385130(ExtraDataList& a_list, std::uint32_t a_type)
{
    BSWriteLockGuard guard(a_list.lock);
    a_list.RemoveExtraDataByTypeUnsafe(a_type);
}

// The type of the extra data the callback takes off; its meaning is not known.
constexpr std::uint32_t kGreetedExtraData = 0x6F;

class MobDialogueFlagResetter
{
public:
    virtual ~MobDialogueFlagResetter();
    virtual void Func1_1403263F0(DialogueMob385130* a_mob);  // compared: 0x385130
};
