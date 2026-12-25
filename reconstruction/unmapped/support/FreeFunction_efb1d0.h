// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionefb1d0, RecordEfb1d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RecordEfb1d0
{
    std::uint8_t unk00[0x10];
    std::uint16_t id10;
    std::uint8_t unk12[0x04];
    std::uint16_t flags16;
    std::uint8_t unk18[0x10];
    std::uint64_t ptr28;
    std::uint64_t ptr30;
    std::uint64_t ptr38;
    std::uint64_t ptr40;
};
static_assert(offsetof(RecordEfb1d0, id10) == 0x10, "offset");
static_assert(offsetof(RecordEfb1d0, flags16) == 0x16, "offset");
static_assert(offsetof(RecordEfb1d0, ptr28) == 0x28, "offset");
static_assert(offsetof(RecordEfb1d0, ptr38) == 0x38, "offset");
static_assert(offsetof(RecordEfb1d0, ptr40) == 0x40, "offset");

void Functionefb1d0(RecordEfb1d0* rec, std::uint16_t id, std::uint64_t p28, std::uint64_t p30, std::uint64_t p38, std::uint64_t p40, std::uint16_t bit0, std::uint16_t mask);  // compared: 0xefb1d0
