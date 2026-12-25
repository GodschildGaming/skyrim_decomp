// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona85fc0, ReaderA85fc0, unk00, end78, cur80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReaderA85fc0 {
    std::uint8_t unk00[0x78];
    const std::uint8_t* end78;
    const std::uint8_t* cur80;
};
static_assert(offsetof(ReaderA85fc0, end78) == 0x78, "ReaderA85fc0::end78 offset");
static_assert(offsetof(ReaderA85fc0, cur80) == 0x80, "ReaderA85fc0::cur80 offset");

std::uint8_t Functiona85fc0(ReaderA85fc0* a_self);  // compared: 0xa85fc0
