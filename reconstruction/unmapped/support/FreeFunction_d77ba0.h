// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond77ba0, Entryd77ba0, Based77ba0, offset, resolved, buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entryd77ba0 {
    std::uint8_t unk00[0x48];
    std::uint32_t offset;
    std::uint32_t unk4C;
    std::uint8_t* resolved;
};
static_assert(offsetof(Entryd77ba0, offset) == 0x48, "offset");
static_assert(offsetof(Entryd77ba0, resolved) == 0x50, "offset");

struct Based77ba0 {
    std::uint8_t unk00[0x180];
    std::uint8_t* buffer;
};
static_assert(offsetof(Based77ba0, buffer) == 0x180, "offset");

void Functiond77ba0(Entryd77ba0* entry, const Based77ba0* base);  // compared: 0xd77ba0
