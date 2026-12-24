// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character_675430::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character_675430, Function675430, unk000, kNoProcess: GUESS(low) STANDIN; the pointer has the offset of the actor's process
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/leaves/Unk6e8420_6e8420.h"

// A partial view: the merged Character headers do not give the process the getter that this function calls.
class Character_675430
{
public:
    std::uint32_t Function675430() const;

    static constexpr std::uint32_t kNoProcess = 0xFFFFFFFF;

    std::uint8_t unk000[0xF8];   // 000
    Unk6e8420* currentProcess;  // 0F8
};
static_assert(offsetof(Character_675430, currentProcess) == 0xF8, "Character_675430::currentProcess offset");
