// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RingItem_d41a80, RingBuf_d41a80, Functiond41a80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RingItem_d41a80
{
    std::uint8_t unk00[0x14];
};

static_assert(sizeof(RingItem_d41a80) == 0x14, "layout");

struct RingBuf_d41a80
{
    RingItem_d41a80 items00[100];
    std::size_t head7D0;
    std::size_t count7D8;
};

static_assert(offsetof(RingBuf_d41a80, head7D0) == 0x7D0, "layout");
static_assert(offsetof(RingBuf_d41a80, count7D8) == 0x7D8, "layout");

RingItem_d41a80* Functiond41a80(RingBuf_d41a80* a_buf);
