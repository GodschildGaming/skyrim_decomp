// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x6f6fe0 (skyrim/ai/ActorProcess_6f5120); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f6490, ActorProcess_6f6490::Function6f6490, unk00, unk000: GUESS(low)
// HighProcessData_6f6490, unk2D0, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HighProcessData.h and AIProcess.h
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the high process data up to the field this unit uses.
struct HighProcessData_6f6490
{
    std::uint8_t unk000[0x2D0];  // 000
    std::uint64_t unk2D0;        // 2D0
};
static_assert(offsetof(HighProcessData_6f6490, unk2D0) == 0x2D0, "HighProcessData::unk2D0 offset");

// The merged ActorProcess in ActorProcess_6f5120.h keeps the pointer private and has no such field in its data.
class ActorProcess_6f6490
{
public:
    std::uint64_t Function6f6490() const;  // compared: 0x6f6490

    std::uint8_t unk00[0x10];  // 00
    HighProcessData_6f6490* high;  // 10
};
static_assert(offsetof(ActorProcess_6f6490, high) == 0x10, "ActorProcess::high offset");
