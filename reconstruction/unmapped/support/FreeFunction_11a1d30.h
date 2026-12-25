// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1d30, Info11a1d30, unk00, value1E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info11a1d30 {
    std::uint8_t unk00[0x1E];
    std::uint8_t value1E;
};
static_assert(offsetof(Info11a1d30, value1E) == 0x1E, "Info11a1d30::value1E offset");

std::uint8_t Function11a1d30(const void* a_ctx, const Info11a1d30* a_info);  // compared: 0x11a1d30
