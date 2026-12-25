// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorValueOwner, Actor, ActorValueStorage: declared in skyrim_shared/actors/Actor_6c5030.h
// Actor_6c6fe0, ActorBase6c6fe0, unk08: GUESS(low) STANDIN; the actor with its actor value interface as a base class
// NotifyActorValueListeners, SendActorValueUpdate: CRASHLOGGER_PDB(59818@2026.10.24)
// SetStoredActorValue, ActorValueChange6c6fe0, values, index, newValue: GUESS(low) STANDIN
// a_av, a_oldValue, a_delta, a_source, a_change: GUESS(low)
#pragma once

#include <cstdint>

#include "Actor_6c5030.h"

// One value in a table of stored actor values, and what it is to become.
struct ActorValueChange6c6fe0
{
    float*       values;    // 00
    std::int32_t index;     // 08
    float        newValue;  // 0C
};
static_assert(sizeof(ActorValueChange6c6fe0) == 0x10, "ActorValueChange6c6fe0 size");

// The actor before its actor value interface.
class ActorBase6c6fe0
{
public:
    virtual ~ActorBase6c6fe0();  // 00

private:
    std::uint64_t unk08[22];  // 08
};
static_assert(sizeof(ActorBase6c6fe0) == 0xB8, "ActorBase6c6fe0 size");

// The Actor in Actor_6c5030.h does not have the actor value interface as a base class.
class Actor_6c6fe0 : public ActorBase6c6fe0, public ActorValueOwner
{
public:
    void NotifyActorValueListeners(std::uint32_t a_av);  // callee at 0x6c6250
    void SendActorValueUpdate(std::uint32_t a_av, float a_oldValue, float a_delta, Actor_6c6fe0* a_source);  // callee at 0x6c54c0

    void SetStoredActorValue(std::uint32_t a_av, const ActorValueChange6c6fe0& a_change, Actor_6c6fe0* a_source);  // compared: 0x6c6fe0
};
