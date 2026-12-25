// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione26f20, BlockE26f20, StreamE26f20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct BlockE26f20 {
    BlockE26f20* next;
    std::int32_t size;
};
#pragma pack(pop)
static_assert(offsetof(BlockE26f20, next) == 0x0, "next offset");
static_assert(offsetof(BlockE26f20, size) == 0x8, "size offset");
static_assert(sizeof(BlockE26f20) == 0x0C, "BlockE26f20 size");

struct StreamE26f20 {
    std::uint8_t unk00[0x08];
    std::uint8_t* cursor08;
    std::uint8_t* base10;
    std::uint8_t unk18[0x08];
    std::uint16_t offset20;
};
static_assert(offsetof(StreamE26f20, cursor08) == 0x08, "cursor08 offset");
static_assert(offsetof(StreamE26f20, base10) == 0x10, "base10 offset");
static_assert(offsetof(StreamE26f20, offset20) == 0x20, "offset20 offset");

void Functione26f20(StreamE26f20* a_stream);  // compared: 0xe26f20
