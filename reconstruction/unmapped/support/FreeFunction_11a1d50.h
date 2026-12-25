// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a1d50, Entry_11a1d50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_11a1d50
{
    std::uint8_t unk00[0x1F];
    std::uint8_t flag1F;
};
static_assert(offsetof(Entry_11a1d50, flag1F) == 0x1F, "Entry_11a1d50::flag1F offset");

std::uint8_t Function11a1d50(const void* a_ctx, const Entry_11a1d50* a_entry);  // compared: 0x11a1d50
