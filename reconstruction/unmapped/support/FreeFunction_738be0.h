// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function738be0, Entry738be0, Host738be0, g_slotMap738be0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry738be0
{
    std::uint8_t unk00[0x04];
    bool flag04;
    std::uint8_t unk05[0x03];
};
static_assert(offsetof(Entry738be0, flag04) == 0x04, "offset");
static_assert(sizeof(Entry738be0) == 0x08, "size");

struct Host738be0
{
    std::uint8_t unk00[0x30];
    const Entry738be0* entries30;
};
static_assert(offsetof(Host738be0, entries30) == 0x30, "offset");

extern const std::int32_t g_slotMap738be0[];

bool Function738be0(const Host738be0* host, std::int32_t index);  // compared: 0x738be0
