// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionee84c0, PairEe84c0, SourceEe84c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PairEe84c0
{
    float x00;
    float y04;
};
static_assert(offsetof(PairEe84c0, y04) == 0x04, "offset");

struct SourceEe84c0
{
    std::uint8_t unk00[0x228];
    std::uint32_t denom228;
    std::uint8_t unk22C[0xB4];
    std::int32_t value2E0;
    std::uint32_t value2E4;
    std::uint32_t value2E8;
};
static_assert(offsetof(SourceEe84c0, denom228) == 0x228, "offset");
static_assert(offsetof(SourceEe84c0, value2E0) == 0x2E0, "offset");
static_assert(offsetof(SourceEe84c0, value2E4) == 0x2E4, "offset");
static_assert(offsetof(SourceEe84c0, value2E8) == 0x2E8, "offset");

void Functionee84c0(const SourceEe84c0* src, PairEe84c0* out);  // compared: 0xee84c0
