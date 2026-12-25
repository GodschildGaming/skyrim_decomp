// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce9390, BlockNode_ce9390, PoolList_ce9390: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BlockNode_ce9390
{
    BlockNode_ce9390* prev00;
    BlockNode_ce9390* next08;
    std::uint8_t unk10[0x08];
    std::uint16_t capacity18;
    std::uint16_t used1A;
};
static_assert(offsetof(BlockNode_ce9390, next08) == 0x08, "BlockNode_ce9390::next08 offset");
static_assert(offsetof(BlockNode_ce9390, capacity18) == 0x18, "BlockNode_ce9390::capacity18 offset");
static_assert(offsetof(BlockNode_ce9390, used1A) == 0x1A, "BlockNode_ce9390::used1A offset");

struct PoolList_ce9390
{
    BlockNode_ce9390* head00;
    BlockNode_ce9390* cursor08;
    std::uint32_t totalUsed10;
    std::uint32_t totalFree14;
    std::uint32_t totalBytes18;
};
static_assert(offsetof(PoolList_ce9390, cursor08) == 0x08, "PoolList_ce9390::cursor08 offset");
static_assert(offsetof(PoolList_ce9390, totalUsed10) == 0x10, "PoolList_ce9390::totalUsed10 offset");
static_assert(offsetof(PoolList_ce9390, totalFree14) == 0x14, "PoolList_ce9390::totalFree14 offset");
static_assert(offsetof(PoolList_ce9390, totalBytes18) == 0x18, "PoolList_ce9390::totalBytes18 offset");

void Functionce9390(PoolList_ce9390* list, BlockNode_ce9390* node);  // compared: 0xce9390
