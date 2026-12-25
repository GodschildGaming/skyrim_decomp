// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione62e10, Point2_e62e10, ChunkTable_e62e10, ChunkedSpan_e62e10, pages20, table00, count08, offset0C, x, y: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Point2_e62e10 {
    float x;
    float y;
};

static_assert(sizeof(Point2_e62e10) == 0x8, "");

struct ChunkTable_e62e10 {
    std::uint8_t unk00[0x20];
    Point2_e62e10** pages20;
};

static_assert(offsetof(ChunkTable_e62e10, pages20) == 0x20, "");

struct ChunkedSpan_e62e10 {
    ChunkTable_e62e10* table00;
    std::uint32_t count08;
    std::uint32_t offset0C;
};

static_assert(offsetof(ChunkedSpan_e62e10, table00) == 0x00, "");
static_assert(offsetof(ChunkedSpan_e62e10, count08) == 0x08, "");
static_assert(offsetof(ChunkedSpan_e62e10, offset0C) == 0x0C, "");

bool Functione62e10(const ChunkedSpan_e62e10* a_lhs, const ChunkedSpan_e62e10* a_rhs);
