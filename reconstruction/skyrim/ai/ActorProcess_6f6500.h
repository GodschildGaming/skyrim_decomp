// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x6f6400.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// HighProcessData, high, unk453: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function6f6500, unk000, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged HighProcessData of ActorProcess_6f5120.h keeps the byte at 0x453 inside unnamed storage.
struct HighProcessData
{
    std::uint8_t unk000[0x453];  // 000
    std::uint8_t unk453;         // 453
};
static_assert(offsetof(HighProcessData, unk453) == 0x453, "unk453 offset");

class ActorProcess
{
public:
    void Function6f6500(std::uint8_t a_value);

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "high offset");
