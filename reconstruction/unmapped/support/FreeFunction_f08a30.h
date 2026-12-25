// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf08a30, MapF08a30, PairF08a30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PairF08a30
{
    std::uint32_t key00;  // 0x00
    float value04;        // 0x04
};
static_assert(sizeof(PairF08a30) == 0x08, "PairF08a30 size");

struct MapF08a30
{
    const PairF08a30* data00;  // 0x00
    std::uint8_t unk08[0x04];  // 0x08
    std::uint32_t count0C;     // 0x0C
};
static_assert(offsetof(MapF08a30, count0C) == 0x0C, "count0C offset");

float Functionf08a30(const MapF08a30* a_map, std::uint32_t a_key);  // compared: 0xf08a30
