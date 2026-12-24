// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x720420.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// MiddleHighProcessData, middleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::Function71fea0, unk000, unk315, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MiddleHighProcessData
{
    std::uint8_t unk000[0x315];  // 000
    std::uint8_t unk315;         // 315
};
static_assert(offsetof(MiddleHighProcessData, unk315) == 0x315, "unk315 offset");

class ActorProcess
{
public:
    void Function71fea0(std::uint8_t a_value);

    std::uint8_t           unk00[0x8];  // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "middleHigh offset");
