// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function227150, Obj227150, a_obj, a_row, a_col, a_valuePtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj227150
{
    void (**vtable00)();       // 00
    std::uint8_t unk08[0x08];  // 08
    std::uint32_t size10;      // 10
    std::uint8_t unk14[0x04];  // 14
    std::uint64_t* grid18;     // 18
};
static_assert(offsetof(Obj227150, size10) == 0x10, "size10 offset");
static_assert(offsetof(Obj227150, grid18) == 0x18, "grid18 offset");

void Function227150(Obj227150* a_obj, std::uint32_t a_row, std::uint32_t a_col, const std::uint64_t* a_valuePtr);  // compared: 0x227150
