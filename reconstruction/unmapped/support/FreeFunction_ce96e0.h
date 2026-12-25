// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce96e0, BufferStatsce96e0, BufferHeaderce96e0, totalBytes, availableBytes, blockOffset, capacity, used: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BufferStatsce96e0 {
    std::uint8_t unk00[0x10];
    std::uint32_t totalBytes;
    std::uint32_t availableBytes;
    std::uint32_t blockOffset;
};
static_assert(offsetof(BufferStatsce96e0, totalBytes) == 0x10, "offset");
static_assert(offsetof(BufferStatsce96e0, availableBytes) == 0x14, "offset");
static_assert(offsetof(BufferStatsce96e0, blockOffset) == 0x18, "offset");

struct BufferHeaderce96e0 {
    std::uint8_t unk00[0x18];
    std::uint16_t capacity;
    std::uint16_t used;
};
static_assert(offsetof(BufferHeaderce96e0, capacity) == 0x18, "offset");
static_assert(offsetof(BufferHeaderce96e0, used) == 0x1A, "offset");

void Functionce96e0(BufferStatsce96e0* stats, const BufferHeaderce96e0* header);  // compared: 0xce96e0
