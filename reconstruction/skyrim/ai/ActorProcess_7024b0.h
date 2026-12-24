// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written after the merged twin 0x702470 (leaves/NullSafeFloatSet); the member offset is from the listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_7024b0, ActorProcess_7024b0::Function7024b0, unk00, unk000: GUESS(low)
// HighProcessData_7024b0, animationAngleMod, high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HighProcessData.h and AIProcess.h
// NiPoint3_7024b0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); three floats
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3_7024b0
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

// The part of the high process data up to the field this unit uses.
struct HighProcessData_7024b0
{
    std::uint8_t unk000[0x424];  // 000
    NiPoint3_7024b0 animationAngleMod;  // 424
};
static_assert(offsetof(HighProcessData_7024b0, animationAngleMod) == 0x424, "HighProcessData::animationAngleMod offset");

// The merged ActorProcess in ActorProcess_6f5120.h keeps the pointer private and has no such field in its data.
class ActorProcess_7024b0
{
public:
    void Function7024b0(float a_value);  // compared: 0x7024b0

    std::uint8_t unk00[0x10];  // 00
    HighProcessData_7024b0* high;  // 10
};
static_assert(offsetof(ActorProcess_7024b0, high) == 0x10, "ActorProcess::high offset");
