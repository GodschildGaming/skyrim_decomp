// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x6f2520 (reconstruction/skyrim/ai/AIProcess.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess_6f2500, HighProcessData_6f2500: STANDIN GUESS(low); views of CommonLibSSE-NG's AIProcess and HighProcessData
// AIProcess::high, HighProcessData::cachedActorHeight, HighProcessData::maxAlpha, HighProcessData::checkToTalkTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess_6f2500::unk00, HighProcessData_6f2500::unk000, HighProcessData_6f2500::unk1E8, HighProcessData_6f2500::unk2A4, HighProcessData_6f2500::unk2B4, HighProcessData_6f2500::unk2CC, Function6f2500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged AIProcess.h has a 64-bit placeholder at 2C8, and this function clears only its upper half.
struct HighProcessData_6f2500
{
    std::uint8_t  unk000[0x1E4];      // 000
    float         cachedActorHeight;  // 1E4
    std::uint8_t  unk1E8[0xB8];       // 1E8
    float         maxAlpha;           // 2A0
    std::uint8_t  unk2A4[0xC];        // 2A4
    float         checkToTalkTimer;   // 2B0
    std::uint8_t  unk2B4[0x18];       // 2B4
    std::uint32_t unk2CC;             // 2CC
};
static_assert(offsetof(HighProcessData_6f2500, unk2CC) == 0x2CC, "unk2CC offset");

class AIProcess_6f2500
{
public:
    void Function6f2500();  // compared: 0x6f2500

    std::uint8_t            unk00[0x10];  // 00
    HighProcessData_6f2500* high;         // 10
};
static_assert(offsetof(AIProcess_6f2500, high) == 0x10, "high offset");
