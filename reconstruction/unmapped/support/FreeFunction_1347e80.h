// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1347e80, Item_1347e80, Owner_1347e80, InitItem_1347e80, g_alloc_1347e80, field55A8, field55B0, field55B8, field55C0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item_1347e80 {
    std::uint8_t unk00[0x8698];
};

static_assert(sizeof(Item_1347e80) == 0x8698, "");

struct Owner_1347e80 {
    std::uint8_t unk00[0x55A8];
    std::uint32_t field55A8;
    std::uint8_t unk55AC[0x4];
    void* field55B0;
    std::uint64_t field55B8;
    std::uint64_t field55C0;
};

static_assert(offsetof(Owner_1347e80, field55A8) == 0x55A8, "");
static_assert(offsetof(Owner_1347e80, field55B0) == 0x55B0, "");
static_assert(offsetof(Owner_1347e80, field55B8) == 0x55B8, "");
static_assert(offsetof(Owner_1347e80, field55C0) == 0x55C0, "");

extern void* (*g_alloc_1347e80)(std::size_t a_bytes);

void InitItem_1347e80(
    Item_1347e80* a_item,
    Owner_1347e80* a_owner,
    std::uint32_t a_arg3,
    void* a_arg4,
    std::uint8_t a_flag,
    std::uint64_t* a_ptr55C0,
    std::uint64_t* a_ptr55B8);

Item_1347e80* Function1347e80(Owner_1347e80* a_owner, std::size_t a_count);
