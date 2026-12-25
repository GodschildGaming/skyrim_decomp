// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pool_438910, Item_438910, Self_438910, a00, b04, c08, items18, count20, g_initState_438910, g_pool_438910, InitPool_438910, Acquire_438910, Function438910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_438910;

extern std::uint32_t g_initState_438910;
extern Pool_438910 g_pool_438910;

void InitPool_438910(Pool_438910* a_pool, std::uint32_t* a_state);
void* Acquire_438910(Pool_438910* a_pool, std::size_t a_size, std::uint32_t a_align, std::uint32_t a_flags);

struct Item_438910
{
    std::uint32_t a00;
    std::uint32_t b04;
    std::uint32_t c08;

    // Zero-initializes all three fields.
    Item_438910() : a00(0u), b04(0u), c08(0u) {}

    // Acquires storage for an Item_438910 array from g_pool_438910 after ensuring the pool is initialized.
    static void* operator new[](std::size_t a_size)
    {
        if (g_initState_438910 != 2u) {
            InitPool_438910(&g_pool_438910, &g_initState_438910);
        }
        return Acquire_438910(&g_pool_438910, a_size, 0u, 0u);
    }
};

static_assert(sizeof(Item_438910) == 0x0C, "layout");

struct Self_438910
{
    std::uint8_t unk00[0x18];
    Item_438910* items18;
    std::uint32_t count20;
};

static_assert(offsetof(Self_438910, items18) == 0x18, "layout");
static_assert(offsetof(Self_438910, count20) == 0x20, "layout");

void Function438910(Self_438910* a_self);
