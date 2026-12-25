// Source exposure: mixed (the pinned image listing; run-time type names; community declarations through skyrim/ai/combat/CombatActorRef.h; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6b5b80: EXE_RTTI; the function is in the table of a base of Actor; with a suffix because other units have partial views of it
// StateBase_6b5b80, GetValue, ComputeValue, GetOverride, process, Process_6b5b80, fixed, Override_6b5b80, value, IsEmpty, flags: GUESS(low)
// unk00, unk08, unk0C, unk10, unk18, unk20, unk28: GUESS(low); purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatActorRef.h"

// Partial view of Override_6b5b80: a fixed value and the flag that says it is set.
struct Override_6b5b80
{
    std::uint64_t unk00;      // 00
    float         value;      // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint32_t unk28;      // 28
    std::uint32_t flags;      // 2C; bit 2: the value is set

    // Whether there is no value to use.
    bool IsEmpty() const { return !((flags >> 2) & 1); }
};

// Partial view of Process_6b5b80: the fixed value.
struct Process_6b5b80
{
    std::uint64_t    unk00[10];  // 00
    Override_6b5b80* fixed;      // 50
};
static_assert(offsetof(Process_6b5b80, fixed) == 0x50, "fixed offset");

// The state base with the function it declares. No data members of its own: partial view of StateBase_6b5b80.
class StateBase_6b5b80 : public ActorState
{
public:
    virtual float GetValue();  // 01
};

// Partial view of Actor_6b5b80: its bases and the process.
class Actor_6b5b80 : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public StateBase_6b5b80
{
public:
    float GetValue() override;
    float ComputeValue();  // callee at 0x6A7A80

    // The fixed value of the process, if there is one.
    Override_6b5b80* GetOverride() const { return process ? process->fixed : nullptr; }

    std::uint64_t   unkD0[5];  // D0
    Process_6b5b80* process;   // F8
};
