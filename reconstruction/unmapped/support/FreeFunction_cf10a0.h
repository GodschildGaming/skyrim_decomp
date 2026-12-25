// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf10a0, NodeCf10a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeCf10a0
{
    std::uint8_t unk00[0x08];
    std::uint32_t id08;
    std::uint32_t tag0C;
    NodeCf10a0* next10;
    std::uint8_t unk18[0x08];
    std::uint32_t kind20;
};
static_assert(offsetof(NodeCf10a0, id08) == 0x08, "offset");
static_assert(offsetof(NodeCf10a0, tag0C) == 0x0C, "offset");
static_assert(offsetof(NodeCf10a0, next10) == 0x10, "offset");
static_assert(offsetof(NodeCf10a0, kind20) == 0x20, "offset");

bool Functioncf10a0(void* unused, NodeCf10a0* node, std::uint32_t id, std::uint32_t kind, NodeCf10a0** outNode);  // compared: 0xcf10a0
