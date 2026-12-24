// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the matched twin 0x700080 (reconstruction/skyrim/ai/ActorProcess_700020.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_701550: STANDIN GUESS(low); the ActorProcess whose other accessors lie around this function
// HighProcessData_701550: STANDIN GUESS(low); a view of CommonLibSSE-NG's HighProcessData
// AIProcess::high, HighProcessData::cachedActorHeight, HighProcessData::maxAlpha, HighProcessData::checkToTalkTimer, HighProcessData::unk2B4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess_701550::unk00, HighProcessData_701550::unk000, HighProcessData_701550::unk1E8, HighProcessData_701550::unk2A4, Function701550: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged ActorProcess_700020.h has this member inside a gap and keeps the pointer to the data private.
struct HighProcessData_701550
{
    std::uint8_t unk000[0x1E4];      // 000
    float        cachedActorHeight;  // 1E4
    std::uint8_t unk1E8[0xB8];       // 1E8
    float        maxAlpha;           // 2A0
    std::uint8_t unk2A4[0xC];        // 2A4
    float        checkToTalkTimer;   // 2B0
    std::int32_t unk2B4;             // 2B4
};
static_assert(offsetof(HighProcessData_701550, unk2B4) == 0x2B4, "unk2B4 offset");

class ActorProcess_701550
{
public:
    std::int32_t Function701550() const;  // compared: 0x701550

    std::uint8_t            unk00[0x10];  // 00
    HighProcessData_701550* high;         // 10
};
static_assert(offsetof(ActorProcess_701550, high) == 0x10, "high offset");
