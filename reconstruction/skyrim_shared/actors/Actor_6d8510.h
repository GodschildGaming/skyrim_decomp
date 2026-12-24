// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x6d45e0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, Actor::GetMaxWardPower: CRASHLOGGER_PDB(59818@2026.10.24); returns a float although the PDB prototype says void, since both paths load one
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function727fa0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorProcess
{
public:
    float Function727fa0() const;  // callee at 0x727fa0, declared only
};

class Actor
{
public:
    float GetMaxWardPower() const;

    std::uint8_t  unk00[0xF8];     // 00
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
