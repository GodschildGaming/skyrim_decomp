// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function288a10, Config288a10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Config288a10
{
    std::uint64_t field00;
    std::uint64_t field08;
    float field10;
    float field14;
    std::uint32_t field18;
    float field1C;
    float field20;
    std::uint32_t field24;
    std::int32_t field28;
    std::int32_t field2C;
    std::uint32_t field30;
    std::uint32_t field34;
};
static_assert(offsetof(Config288a10, field10) == 0x10, "offset");
static_assert(offsetof(Config288a10, field1C) == 0x1C, "offset");
static_assert(offsetof(Config288a10, field28) == 0x28, "offset");
static_assert(offsetof(Config288a10, field30) == 0x30, "offset");
static_assert(offsetof(Config288a10, field34) == 0x34, "offset");
static_assert(sizeof(Config288a10) == 0x38, "size");

Config288a10* Function288a10(Config288a10* config);  // compared: 0x288a10
