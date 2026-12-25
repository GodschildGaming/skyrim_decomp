// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pool_1565e0, Self_1565e0, bits10, g_initState_1565e0, g_pool_1565e0, InitPool_1565e0, Acquire_1565e0, Function1565e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Pool_1565e0;

struct Self_1565e0
{
    std::uint8_t unk00[0x10];
    std::uint8_t* bits10;
};

static_assert(offsetof(Self_1565e0, bits10) == 0x10, "layout");

extern std::uint32_t g_initState_1565e0;
extern Pool_1565e0 g_pool_1565e0;

void InitPool_1565e0(Pool_1565e0* a_pool, std::uint32_t* a_state);
std::uint8_t* Acquire_1565e0(Pool_1565e0* a_pool, std::uint32_t a_size, std::uint32_t a_align, std::uint32_t a_flags);

void Function1565e0(Self_1565e0* a_self, std::uint32_t a_bit, bool a_set);
