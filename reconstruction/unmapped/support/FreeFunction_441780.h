// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_441780, g_table_441780, g_multA_441780, g_multB_441780, g_multC_441780, Function441780: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_441780
{
    std::uint8_t unk00[0x08];
    float value08;
};

static_assert(offsetof(Entry_441780, value08) == 0x08, "layout");

extern Entry_441780* g_table_441780[];
extern const float g_multA_441780;
extern const float g_multB_441780;
extern const float g_multC_441780;

float Function441780(std::uint32_t a_index, bool a_flagB, bool a_flagA);
