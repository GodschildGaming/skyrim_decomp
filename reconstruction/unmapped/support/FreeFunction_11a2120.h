// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a2120, Info11a2120, unk00, ptr138: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info11a2120 {
    std::uint8_t unk00[0x138];
    void* ptr138;
};
static_assert(offsetof(Info11a2120, ptr138) == 0x138, "Info11a2120::ptr138 offset");

void* Function11a2120(const void* a_ctx, const Info11a2120* a_info);  // compared: 0x11a2120
