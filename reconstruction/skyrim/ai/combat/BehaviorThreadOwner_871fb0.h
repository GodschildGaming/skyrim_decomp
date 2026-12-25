// Source exposure: mixed (CrashLogger names; community and sibling declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorThread: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorThread::~CombatBehaviorThread: GUESS(low); the caller frees the object right after the call, CrashLogger names the same function as the constructor
// BehaviorThreadOwner_871fb0, BehaviorThreadOwner_871fb0::~BehaviorThreadOwner_871fb0, CombatBehaviorThread::unk000, unk00, unk08, thread: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiPointer.h"

// A running combat behavior; only its size and its destructor are used.
class CombatBehaviorThread
{
public:
    ~CombatBehaviorThread();  // callee at 0x872c20

    std::uint8_t unk000[0x198];  // 000
};
static_assert(sizeof(CombatBehaviorThread) == 0x198, "CombatBehaviorThread size");

// Holds a counted object and the behavior thread it runs.
class BehaviorThreadOwner_871fb0
{
public:
    ~BehaviorThreadOwner_871fb0();

    NiPointer<NiRefObject> unk00;   // 00
    std::uint64_t          unk08;   // 08
    CombatBehaviorThread*  thread;  // 10
};
static_assert(offsetof(BehaviorThreadOwner_871fb0, thread) == 0x10, "BehaviorThreadOwner_871fb0::thread offset");
