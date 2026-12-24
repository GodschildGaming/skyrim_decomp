// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: adapted from its matched twin 0x6f6de0 (reconstruction/skyrim/ai/ActorProcess.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f21c0, HighProcessData_6f21c0, greetActor: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared there in AIProcess, its name for this class
// handle36C, unk00, unk000, unk2F8, Function6f21c0, a_handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess.h"

// The merged ActorProcess.h only names this class; its members are private to ActorProcess.cpp.
struct HighProcessData_6f21c0
{
    std::uint8_t unk000[0x2F4];  // 000
    ObjectRefHandle greetActor;  // 2F4
    std::uint8_t unk2F8[0x74];   // 2F8
    ObjectRefHandle handle36C;   // 36C
};
static_assert(offsetof(HighProcessData_6f21c0, greetActor) == 0x2F4, "greetActor offset");
static_assert(offsetof(HighProcessData_6f21c0, handle36C) == 0x36C, "handle36C offset");

// The merged ActorProcess.h has no such getter.
class ActorProcess_6f21c0
{
public:
    ObjectRefHandle& Function6f21c0(ObjectRefHandle& a_handle) const;  // compared: 0x6f21c0

    std::uint8_t unk00[0x10];      // 00
    HighProcessData_6f21c0* high;  // 10
};
static_assert(offsetof(ActorProcess_6f21c0, high) == 0x10, "high offset");
