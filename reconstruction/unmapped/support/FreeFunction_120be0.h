// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function120be0, RefObj120be0, RefPtr120be0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefObj120be0
{
    std::uint8_t unk00[0x08];  // 0x00
    long refCount08;           // 0x08
};
static_assert(offsetof(RefObj120be0, refCount08) == 0x08, "refCount08 offset");

struct RefPtr120be0
{
    RefObj120be0* ptr00;  // 0x00
};

RefPtr120be0* Function120be0(RefPtr120be0* a_dst, const RefPtr120be0* a_src);  // compared: 0x120be0
