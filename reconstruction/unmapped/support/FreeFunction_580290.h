// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function580290, g_ctx580290, g_holder580290, Helper1b47f0, Helper95ab50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Holder580290 {
    std::uint8_t unk00[0x1A8];
    std::uint8_t data1A8[1];
};
static_assert(offsetof(Holder580290, data1A8) == 0x1A8, "Holder580290::data1A8 offset");

extern void* g_ctx580290;
extern Holder580290* g_holder580290;

void Helper1b47f0(void* a_ctx, void* a_data, std::uint32_t a_flag, std::uint32_t a_zero);
void Helper95ab50(std::uint32_t a_mode);

void Function580290(std::uint32_t a_mode);  // compared: 0x580290
