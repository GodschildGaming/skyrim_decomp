// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x796aa0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, unkDAA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::Function1c22a0, unk000: GUESS(low); the owner is inferred from the functions beside this one and from the offset
#pragma once

#include <cstddef>
#include <cstdint>

class TESDataHandler
{
public:
    bool Function1c22a0() const;

    std::uint8_t unk000[0xDAA];  // 000
    std::uint8_t unkDAA;         // DAA
};
static_assert(offsetof(TESDataHandler, unkDAA) == 0xDAA, "unkDAA offset");
