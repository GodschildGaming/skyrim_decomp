// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Target_24f780, Owner_24f780, unknown, flags, unknown14, target, State_24f780, blocked, g_state_24f780, updateTarget_24f780, enabled, Function24f780, owner: GUESS(low)
#pragma once

#include <cstdint>

struct Target_24f780;

struct Owner_24f780
{
    std::uint8_t unknown[0x10];
    std::uint32_t flags;
    std::uint8_t unknown14[0x1c];
    Target_24f780* target;
};

struct State_24f780
{
    std::uint8_t unknown[0xda8];
    bool blocked;
};

extern "C" State_24f780* g_state_24f780;
extern "C" void updateTarget_24f780(Target_24f780* target, bool enabled);

void Function24f780(Owner_24f780* owner, Target_24f780* target);
