// Source exposure: mixed (the pinned image listing; community headers and permitted sibling code through the included header).
// Code origin: adapted from its matched twin 0x4a5cb0 (reconstruction/unmapped/support/Obj4a5cb0.cpp); owner, offsets and tag value from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNote_395110, BGSNote_395110::Function395110, kType0, a_value: GUESS(low); the owner is a guess from the offsets and from the neighbouring functions of BGSNote; the included header names that slot after its use in notes of type 3
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSNote.h"

// The merged BGSNote with one more function.
class BGSNote_395110 : public BGSNote
{
public:
    static constexpr std::uint8_t kType0 = 0;

    void Function395110(void* a_value);  // compared: 0x395110
};
static_assert(offsetof(BGSNote_395110, topic) == 0x90, "topic offset");
static_assert(offsetof(BGSNote_395110, type) == 0xB0, "type offset");
