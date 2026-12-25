// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce4660, MtState_ce4660, gGetTick_ce4660, SeedState_ce4660: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MtState_ce4660 {
    std::uint32_t unk00;
    std::uint32_t state[624];
    std::uint32_t index;
};
static_assert(offsetof(MtState_ce4660, state) == 0x04, "state offset");
static_assert(offsetof(MtState_ce4660, index) == 0x9C4, "index offset");

extern std::uint32_t (*gGetTick_ce4660)();
void SeedState_ce4660(MtState_ce4660* rng, std::uint32_t seed);

void Functionce4660(MtState_ce4660* rng);  // compared: 0xce4660
