// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x7272a0 (reconstruction/skyrim/ai/ActorProcess.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_727480: STANDIN EXE_RTTI; a view of ActorProcess
// ActorProcess_727480::middleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData_727480, MiddleHighProcessData_727480::unk321: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ActorProcess headers lack this member
// MiddleHighProcessData_727480::unk000: GUESS(low)
// ActorProcess_727480::Function727480, ActorProcess_727480::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MiddleHighProcessData_727480
{
    std::uint8_t unk000[0x321];  // 000
    bool         unk321;         // 321
};
static_assert(offsetof(MiddleHighProcessData_727480, unk321) == 0x321, "unk321 offset");

class ActorProcess_727480
{
public:
    bool Function727480() const;

    std::uint8_t                  unk00[0x8];  // 00
    MiddleHighProcessData_727480* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess_727480, middleHigh) == 0x8, "middleHigh offset");
