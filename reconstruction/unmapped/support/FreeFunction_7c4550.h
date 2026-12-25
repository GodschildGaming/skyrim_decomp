// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c4550, Function7c4580, Entry_7c4550, g_base7c4550, g_table7c4550, val00, a_ctx, a_index, a_bits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_7c4550
{
    float val00;
    std::uint32_t unk04;
};
static_assert(sizeof(Entry_7c4550) == 0x08, "Entry_7c4550 size");

extern const float g_base7c4550;
extern const Entry_7c4550 g_table7c4550[];

void Function7c4580(void* a_ctx, std::uint32_t a_bits);
void Function7c4550(void* a_ctx, std::int32_t a_index);  // compared: 0x7c4550
