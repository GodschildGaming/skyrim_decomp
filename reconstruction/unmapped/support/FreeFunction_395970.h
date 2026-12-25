// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function395970, Dest395970, Src395970, first, second: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Dest395970 {
    std::uint8_t unk00[0x08];
    std::uint8_t first;
    std::uint8_t second;
};
static_assert(offsetof(Dest395970, first) == 0x08, "offset");
static_assert(offsetof(Dest395970, second) == 0x09, "offset");

struct Src395970 {
    std::uint8_t unk00;
    std::uint8_t first;
    std::uint8_t second;
};
static_assert(offsetof(Src395970, first) == 0x01, "offset");
static_assert(offsetof(Src395970, second) == 0x02, "offset");

void Function395970(Dest395970* dst, const Src395970* src);  // compared: 0x395970
