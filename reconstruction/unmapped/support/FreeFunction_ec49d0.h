// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec49d0, Elemec49d0, Objec49d0, a_obj, a_ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elemec49d0
{
    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Elemec49d0) == 0x10, "Elemec49d0 size");

struct Objec49d0
{
    std::uint8_t unk00[0x8];  // 00
    std::uint32_t count08;    // 08
    std::uint8_t unk0C[0x4];  // 0C
    const Elemec49d0* data10; // 10
};
static_assert(offsetof(Objec49d0, count08) == 0x8, "count08 offset");
static_assert(offsetof(Objec49d0, data10) == 0x10, "data10 offset");

bool Functionec49d0(const Objec49d0* a_obj, const Elemec49d0* a_ptr);  // compared: 0xec49d0
