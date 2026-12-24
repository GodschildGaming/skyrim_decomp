// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: written from the pinned image listing, after the merged twin 0x453f10 (reconstruction/skyrim/ai/BGSPackageDataRef_453f10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess_6fe750: STANDIN EXE_RTTI; a view of ActorProcess, whose merged declaration keeps the high process data private
// ActorProcess_6fe750::high: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess_6fe750::Function6fe750, ActorProcess_6fe750::unk00, a_type, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ActorProcess_6f5120.h"

class ActorProcess_6fe750
{
public:
    void Function6fe750(HighProcessData::HEAD_TRACK_TYPE a_type, void* a_target);

    std::uint8_t     unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess_6fe750, high) == 0x10, "high offset");
