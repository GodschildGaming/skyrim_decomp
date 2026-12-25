// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce6ef0, NodeCe6ef0, PoolCe6ef0, size00, prev08, next10, unk00, min10, unk18, max20, unk28, maxSize288: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NodeCe6ef0
{
    std::uint64_t size00;  // 00
    NodeCe6ef0* prev08;    // 08
    NodeCe6ef0* next10;    // 10
};
static_assert(offsetof(NodeCe6ef0, prev08) == 0x08, "prev08 offset");
static_assert(offsetof(NodeCe6ef0, next10) == 0x10, "next10 offset");

struct PoolCe6ef0
{
    std::uint8_t unk00[0x10];    // 00
    const std::uint8_t* min10;   // 10
    std::uint8_t unk18[0x08];    // 18
    const std::uint8_t* max20;   // 20
    std::uint8_t unk28[0x260];   // 28
    std::uint64_t maxSize288;    // 288
};
static_assert(offsetof(PoolCe6ef0, min10) == 0x10, "min10 offset");
static_assert(offsetof(PoolCe6ef0, max20) == 0x20, "max20 offset");
static_assert(offsetof(PoolCe6ef0, maxSize288) == 0x288, "maxSize288 offset");

bool Functionce6ef0(const PoolCe6ef0* a_pool, const NodeCe6ef0* a_node);  // compared: 0xce6ef0
