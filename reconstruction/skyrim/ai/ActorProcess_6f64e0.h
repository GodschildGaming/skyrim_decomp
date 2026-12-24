// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x6f6380 (reconstruction/skyrim/ai/ActorProcess_6f5120.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f64e0: STANDIN EXE_RTTI; a view of ActorProcess
// ActorProcess_6f64e0::high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HighProcessData_6f64e0, HighProcessData_6f64e0::unk453: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ActorProcess headers lack this member
// HighProcessData_6f64e0::unk000: GUESS(low)
// ActorProcess_6f64e0::Function6f64e0, ActorProcess_6f64e0::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HighProcessData_6f64e0
{
    std::uint8_t unk000[0x453];  // 000
    std::uint8_t unk453;         // 453
};
static_assert(offsetof(HighProcessData_6f64e0, unk453) == 0x453, "unk453 offset");

class ActorProcess_6f64e0
{
public:
    bool Function6f64e0() const;

    std::uint8_t            unk00[0x10];  // 00
    HighProcessData_6f64e0* high;         // 10
};
static_assert(offsetof(ActorProcess_6f64e0, high) == 0x10, "high offset");
