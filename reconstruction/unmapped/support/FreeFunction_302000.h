// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function302000, Item302000, Host302000, Helper302000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item302000
{
    std::uint8_t unk00[0x1A];
    std::uint8_t kind1A;
};
static_assert(offsetof(Item302000, kind1A) == 0x1A, "offset");

struct Host302000
{
    std::uint8_t unk00[0x70];
    std::uint8_t sub70;
};
static_assert(offsetof(Host302000, sub70) == 0x70, "offset");

void Helper302000(void* sub, const Item302000* item);

void Function302000(Host302000* host, const Item302000* item);  // compared: 0x302000
