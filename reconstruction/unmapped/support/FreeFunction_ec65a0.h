// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec65a0, PathPairEc65a0, PathListEc65a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathPairEc65a0
{
    const char* dir00;
    const char* name08;
};
static_assert(offsetof(PathPairEc65a0, name08) == 0x08, "offset");
static_assert(sizeof(PathPairEc65a0) == 0x10, "size");

struct PathListEc65a0
{
    std::uint8_t unk00[0x30];
    const PathPairEc65a0* pairs30;
};
static_assert(offsetof(PathListEc65a0, pairs30) == 0x30, "offset");

char* Functionec65a0(const PathListEc65a0* list, char* dst, std::uint32_t index);  // compared: 0xec65a0
