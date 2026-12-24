// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x6f35f0 (leaves/NullSafeFloatSet); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f2270, ActorProcess_6f2270::Function6f2270, unk00, unk000: GUESS(low)
// HighProcessData_6f2270, checkToTalkTimer, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HighProcessData.h and AIProcess.h
#pragma once

#include <cstddef>
#include <cstdint>

// The part of the high process data up to the field this unit uses.
struct HighProcessData_6f2270
{
    std::uint8_t unk000[0x2B0];  // 000
    float         checkToTalkTimer;  // 2B0
};
static_assert(offsetof(HighProcessData_6f2270, checkToTalkTimer) == 0x2B0, "HighProcessData::checkToTalkTimer offset");

// The merged ActorProcess in ActorProcess_6f5120.h keeps the pointer private and has no such field in its data.
class ActorProcess_6f2270
{
public:
    void Function6f2270(float a_value);  // compared: 0x6f2270

    std::uint8_t unk00[0x10];  // 00
    HighProcessData_6f2270* high;  // 10
};
static_assert(offsetof(ActorProcess_6f2270, high) == 0x10, "ActorProcess::high offset");
