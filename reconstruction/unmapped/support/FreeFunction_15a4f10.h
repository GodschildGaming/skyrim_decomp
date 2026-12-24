// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15a4f10, Record15a4f10, unknown, values, reserved, count, other, first, tail, Records15a4f10, data: GUESS(low)
#pragma once

#include <cstdint>

struct Record15a4f10
{
    std::uint8_t unknown[0x10];
    std::uint16_t* values;
    std::uint64_t reserved;
    std::uint32_t count;
    std::uint8_t other[8];
    std::uint32_t first;
    std::uint64_t tail;
};

struct Records15a4f10
{
    Record15a4f10* data;
    std::uint64_t reserved;
    std::uint32_t count;
};

std::uint16_t* Function15a4f10(Records15a4f10* records, void*, std::uint32_t index);
