// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from its matched twin 0xb3a110 (reconstruction/unmapped/support/Ownerb3a110_b3a110.cpp); offsets and values from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionb3b1d0, Ownerb3b1d0, unk00, data, unk18, count, a_owner: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct Ownerb3b1d0
{
    std::uint8_t unk00[0x10];  // 00
    void* data;                // 10
    std::uint32_t unk18;       // 18
    std::int32_t count;        // 1C
};
static_assert(offsetof(Ownerb3b1d0, data) == 0x10, "data offset");
static_assert(offsetof(Ownerb3b1d0, count) == 0x1C, "count offset");

void Functionb3b1d0(Ownerb3b1d0* a_owner);  // compared: 0xb3b1d0
