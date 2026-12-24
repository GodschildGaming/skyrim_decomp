// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x6f7190 (reconstruction/leaves/NullSafeBoolGet.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6f6da0: STANDIN EXE_RTTI; a view of ActorProcess, whose merged declaration keeps the high process data private
// ActorProcess_6f6da0::high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess_6f6da0::Function6f6da0, ActorProcess_6f6da0::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess_6f5120.h"

class ActorProcess_6f6da0
{
public:
    bool Function6f6da0() const;

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess_6f6da0, high) == 0x10, "high offset");
