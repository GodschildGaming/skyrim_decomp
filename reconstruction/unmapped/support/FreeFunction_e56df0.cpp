// 0xe56df0 Functione56df0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_e56df0.h"

// Advances the complementary multiply-with-carry generator and returns a normalized float.
float Functione56df0(RngState_e56df0* state) {
    state->index24 = (state->index24 + 1u) & 7u;
    std::uint64_t product = 0x2AB5245EULL * state->values00[state->index24] + state->carry20;
    state->carry20 = static_cast<std::uint32_t>(product >> 32);
    std::uint32_t x = static_cast<std::uint32_t>(product) + state->carry20;
    if (x < state->carry20) {
        ++x;
        ++state->carry20;
    }
    std::uint32_t result = 0xFFFFFFFEu - x;
    state->values00[state->index24] = result;
    return static_cast<float>(result >> 8) / g_rngScale_e56df0;
}
