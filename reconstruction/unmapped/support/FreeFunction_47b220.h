// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function47b220, Inner47b220, Sub47b220, Arg47b220, a_unused, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner47b220
{
    std::uint8_t unk00[0x8];  // 00
    std::uint32_t val08;      // 08
    std::uint32_t val0C;      // 0C
};
static_assert(offsetof(Inner47b220, val08) == 0x8, "val08 offset");
static_assert(offsetof(Inner47b220, val0C) == 0xC, "val0C offset");

struct Sub47b220
{
    std::uint8_t unk00[0x10];  // 00
    Inner47b220* inner10;      // 10
};
static_assert(offsetof(Sub47b220, inner10) == 0x10, "inner10 offset");

struct Arg47b220
{
    std::uint8_t unk00[0x8];  // 00
    Sub47b220* sub08;         // 08
};
static_assert(offsetof(Arg47b220, sub08) == 0x8, "sub08 offset");

void Function47b220(void* a_unused, Arg47b220* a_arg);  // compared: 0x47b220
