// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b4bc0, Target3b4bc0, Obj3b4bc0, g_expected3b4bc0, key40, target60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_expected3b4bc0;

struct Target3b4bc0
{
    std::uint8_t unk00[0x40];
    void* key40;
};
static_assert(offsetof(Target3b4bc0, key40) == 0x40, "Target3b4bc0::key40 offset");

struct Obj3b4bc0
{
    std::uint8_t unk00[0x60];
    Target3b4bc0* target60;
};
static_assert(offsetof(Obj3b4bc0, target60) == 0x60, "Obj3b4bc0::target60 offset");

void Function3b4bc0(Obj3b4bc0* a_obj, Target3b4bc0* a_target);
