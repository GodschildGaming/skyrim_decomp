// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4d5cf0, Obj4d5cf0, SortHelper4d65d0, Compare4d5a30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub4d5cf0
{
    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t count10;     // 0x10
};
static_assert(offsetof(Sub4d5cf0, count10) == 0x10, "count10 offset");

struct Obj4d5cf0
{
    std::uint8_t unk00[0x40];  // 0x00
    Sub4d5cf0 base40;          // 0x40
};
static_assert(offsetof(Obj4d5cf0, base40) == 0x40, "base40 offset");

using CompareFn4d5cf0 = bool (*)(const void*, const void*);

bool Compare4d5a30(const void* a_lhs, const void* a_rhs);  // 0x4d5a30
void SortHelper4d65d0(void* a_base, CompareFn4d5cf0 a_cmp, std::uint32_t a_low, std::uint32_t a_high);  // 0x4d65d0

void Function4d5cf0(Obj4d5cf0* a_obj);  // compared: 0x4d5cf0
