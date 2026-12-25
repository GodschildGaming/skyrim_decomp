// Source exposure: mixed (sibling source through the merged twin; community headers; the pinned image listing).
// Code origin: adapted from the merged twin 0x6d5350 (reconstruction/skyrim_shared/actors/Actor_6767b0.cpp), which follows fo4-private@1b765c70 src/Game/AI/Actor_Magic.cpp:463 (author-permission); checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f4460, HighProcessData_6f4460: GUESS(low) STANDIN; views of ActorProcess and HighProcessData
// middleLow, middleHigh, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsInCastPowerList: SIBLING(fo4-private@1b765c70, author-permission); the name of the function the twin follows
// CastPowerNode6f4460, unk00, power, next, unk000, castPowers, a_power, found, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CastPowerNode6f4460
{
    std::uint8_t         unk00[0x28];  // 00
    void*                power;        // 28
    CastPowerNode6f4460* next;         // 30
};
static_assert(offsetof(CastPowerNode6f4460, power) == 0x28, "CastPowerNode6f4460 power offset");

class HighProcessData_6f4460
{
public:
    std::uint8_t         unk000[0x208];  // 000
    CastPowerNode6f4460* castPowers;     // 208
};
static_assert(offsetof(HighProcessData_6f4460, castPowers) == 0x208, "HighProcessData castPowers offset");

// The merged views of ActorProcess do not say what the high process data holds.
class ActorProcess_6f4460
{
public:
    bool IsInCastPowerList(const void* a_power) const;

    void*                   middleLow;   // 00
    void*                   middleHigh;  // 08
    HighProcessData_6f4460* high;        // 10
};
static_assert(offsetof(ActorProcess_6f4460, high) == 0x10, "ActorProcess high offset");
