// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce4660 Functionce4660
// Adapted bodies: none
#include "FreeFunction_ce4660.h"

// Seeds the PRNG on first use and twists all 624 state words before resetting the index.
void Functionce4660(MtState_ce4660* rng)
{
    if (rng->index == 625) {
        SeedState_ce4660(rng, gGetTick_ce4660());
    }

// NOTE: Original reads state[i + 1] at i == 623 (adjacent index field) and computes value % 624 instead of wrapping the index.
    for (std::uint32_t i = 0; i < 624; ++i) {
        std::uint32_t mixed = (rng->state[i] & 1U) + (rng->state[i + 1] % 624U);
        rng->state[i] = rng->state[(i + 397U) % 624U] ^ (mixed << 1);
        if ((mixed & 1U) != 0U) {
            rng->state[i] ^= 0x9908B0DFU;
        }
    }

    rng->index = 0;
}
