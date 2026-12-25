// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RngState_e56df0, g_rngScale_e56df0, Functione56df0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RngState_e56df0 {
    std::uint32_t values00[8];
    std::uint32_t carry20;
    std::uint32_t index24;
};
static_assert(offsetof(RngState_e56df0, carry20) == 0x20, "RngState_e56df0::carry20 offset");
static_assert(offsetof(RngState_e56df0, index24) == 0x24, "RngState_e56df0::index24 offset");
static_assert(sizeof(RngState_e56df0) == 0x28, "RngState_e56df0 size");

extern const float g_rngScale_e56df0;

float Functione56df0(RngState_e56df0* state);
