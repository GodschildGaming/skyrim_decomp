// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pool_eb92d0, Buf_eb92d0, Self_eb92d0, flags208, buf210, buf218, g_initState_eb92d0, g_pool_eb92d0, InitPool_eb92d0, Release_eb92d0, Functioneb92d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_eb92d0;

extern std::uint32_t g_initState_eb92d0;
extern Pool_eb92d0 g_pool_eb92d0;

void InitPool_eb92d0(Pool_eb92d0* a_pool, std::uint32_t* a_state);
void Release_eb92d0(Pool_eb92d0* a_pool, void* a_ptr, bool a_aligned);

struct Buf_eb92d0
{
    std::uint8_t unk00[0x08];

    // Releases a_ptr back to g_pool_eb92d0 after ensuring the pool is initialized.
    static void operator delete(void* a_ptr)
    {
        if (a_ptr != nullptr) {
            if (g_initState_eb92d0 != 2u) {
                InitPool_eb92d0(&g_pool_eb92d0, &g_initState_eb92d0);
            }
            Release_eb92d0(&g_pool_eb92d0, a_ptr, false);
        }
    }
};

struct Self_eb92d0
{
    std::uint8_t unk00[0x208];
    std::uint8_t flags208;
    std::uint8_t unk209[0x07];
    Buf_eb92d0* buf210;
    Buf_eb92d0* buf218;
};

static_assert(offsetof(Self_eb92d0, flags208) == 0x208, "layout");
static_assert(offsetof(Self_eb92d0, buf210) == 0x210, "layout");
static_assert(offsetof(Self_eb92d0, buf218) == 0x218, "layout");

void Functioneb92d0(Self_eb92d0* a_self);
