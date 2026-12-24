// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x6f35f0 (leaves/NullSafeFloatSet); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f3ca0, ActorProcess_6f3ca0::Function6f3ca0, unk00, unk000: GUESS(low)
// HighProcessData_6f3ca0, clearTalkToListTimer, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HighProcessData.h and AIProcess.h
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the high process data up to the field this unit uses.
struct HighProcessData_6f3ca0
{
    std::uint8_t unk000[0x29C];  // 000
    float         clearTalkToListTimer;  // 29C
};
static_assert(offsetof(HighProcessData_6f3ca0, clearTalkToListTimer) == 0x29C, "HighProcessData::clearTalkToListTimer offset");

// The merged ActorProcess in ActorProcess_6f5120.h keeps the pointer private and has no such field in its data.
class ActorProcess_6f3ca0
{
public:
    void Function6f3ca0(float a_value);  // compared: 0x6f3ca0

    std::uint8_t unk00[0x10];  // 00
    HighProcessData_6f3ca0* high;  // 10
};
static_assert(offsetof(ActorProcess_6f3ca0, high) == 0x10, "ActorProcess::high offset");
