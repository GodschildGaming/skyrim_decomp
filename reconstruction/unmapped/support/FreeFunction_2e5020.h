// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2e5020, Obj2e5020, g_expected2e5020, flags10, ref40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_expected2e5020;

struct Obj2e5020
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags10;
    std::uint8_t unk14[0x2C];
    void* ref40;
};
static_assert(offsetof(Obj2e5020, flags10) == 0x10, "Obj2e5020::flags10 offset");
static_assert(offsetof(Obj2e5020, ref40) == 0x40, "Obj2e5020::ref40 offset");

bool Function2e5020(const Obj2e5020* a_obj);
