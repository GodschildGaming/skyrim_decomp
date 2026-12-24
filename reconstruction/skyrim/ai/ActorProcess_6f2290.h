// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x6f5120 (reconstruction/skyrim/ai/ActorProcess_6f5120.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f2290: STANDIN EXE_RTTI; a view of ActorProcess
// ActorProcess_6f2290::high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HighProcessData_6f2290, HighProcessData_6f2290::detectAlert: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ActorProcess headers lack this member
// HighProcessData_6f2290::unk000: GUESS(low)
// ActorProcess_6f2290::Function6f2290, ActorProcess_6f2290::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HighProcessData_6f2290
{
    std::uint8_t unk000[0x457];  // 000
    bool         detectAlert;    // 457
};
static_assert(offsetof(HighProcessData_6f2290, detectAlert) == 0x457, "detectAlert offset");

class ActorProcess_6f2290
{
public:
    bool Function6f2290() const;

    std::uint8_t            unk00[0x10];  // 00
    HighProcessData_6f2290* high;         // 10
};
static_assert(offsetof(ActorProcess_6f2290, high) == 0x10, "high offset");
