// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x727080 (reconstruction/skyrim/ai/ActorProcess.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_727040: STANDIN EXE_RTTI; a view of ActorProcess
// ActorProcess_727040::middleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MiddleHighProcessData_727040, MiddleHighProcessData_727040::unk31E: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged ActorProcess headers lack this member
// MiddleHighProcessData_727040::unk000: GUESS(low)
// ActorProcess_727040::Function727040, ActorProcess_727040::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MiddleHighProcessData_727040
{
    std::uint8_t unk000[0x31E];  // 000
    bool         unk31E;         // 31E
};
static_assert(offsetof(MiddleHighProcessData_727040, unk31E) == 0x31E, "unk31E offset");

class ActorProcess_727040
{
public:
    bool Function727040() const;

    std::uint8_t                  unk00[0x8];  // 00
    MiddleHighProcessData_727040* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess_727040, middleHigh) == 0x8, "middleHigh offset");
