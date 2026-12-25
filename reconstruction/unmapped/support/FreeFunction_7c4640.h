// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7c4640, Entry7c4640, g_entries7c4640, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry7c4640 {
    float value;
    std::uint32_t unk04;
};
static_assert(offsetof(Entry7c4640, value) == 0x00, "offset");
static_assert(sizeof(Entry7c4640) == 0x08, "size");

extern const Entry7c4640 g_entries7c4640[];

float Function7c4640(void* unused, std::int32_t index);  // compared: 0x7c4640
