// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_6c6dd0: GUESS(low) STANDIN; a view of Actor
// boolBits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6c6dd0::OnValueChanged6c6dd0, kBit31, unk000, a_actor, a_av, a_prevValue, a_delta, a_arg4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged Actor_6c54c0.h, which declares the type of these callbacks, has no member for the flags word.
class Actor_6c6dd0
{
public:
    static void OnValueChanged6c6dd0(Actor_6c6dd0* a_actor, std::int32_t a_av, float a_prevValue, float a_delta, Actor_6c6dd0* a_arg4);

    static constexpr std::uint32_t kBit31 = 0x80000000;

    std::uint8_t  unk000[0xE8];  // 000
    std::uint32_t boolBits;      // 0E8
};
static_assert(offsetof(Actor_6c6dd0, boolBits) == 0xE8, "Actor boolBits offset");
