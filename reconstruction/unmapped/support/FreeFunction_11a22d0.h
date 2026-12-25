// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a22d0, Info11a22d0, unk00, count34, unk38, data40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info11a22d0 {
    std::uint8_t unk00[0x34];
    std::int32_t count34;
    std::uint8_t unk38[0x08];
    void* data40;
};
static_assert(offsetof(Info11a22d0, count34) == 0x34, "Info11a22d0::count34 offset");
static_assert(offsetof(Info11a22d0, data40) == 0x40, "Info11a22d0::data40 offset");

std::int32_t Function11a22d0(
    void* a_ctx,
    const Info11a22d0* a_info,
    void** a_outData,
    std::int32_t* a_outCount);  // compared: 0x11a22d0
