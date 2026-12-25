// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf17900, Statef17900, count, scaledCount, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Statef17900 {
    std::uint8_t unk00[0x68];
    std::uint16_t count;
    std::uint8_t unk6A[0x06];
    std::uint32_t scaledCount;
    std::uint32_t unk74;
    void* ptr;
};
static_assert(offsetof(Statef17900, count) == 0x68, "offset");
static_assert(offsetof(Statef17900, scaledCount) == 0x70, "offset");
static_assert(offsetof(Statef17900, ptr) == 0x78, "offset");

void Functionf17900(Statef17900* state, std::uint32_t count, void* ptr);  // compared: 0xf17900
