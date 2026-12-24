// Source exposure: mixed (the pinned image listing; community headers and permitted sibling code through the included header).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNote_395210, BGSNote_395210::Function395210, kType3, a_actorBase: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of BGSNote
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSNote.h"

// The merged BGSNote with one more function.
class BGSNote_395210 : public BGSNote
{
public:
    static constexpr std::uint8_t kType3 = 3;

    void Function395210(void* a_actorBase);  // compared: 0x395210
};
static_assert(offsetof(BGSNote_395210, actorBase) == 0x98, "actorBase offset");
static_assert(offsetof(BGSNote_395210, type) == 0xB0, "type offset");
