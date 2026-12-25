// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1190060, Obj1190060, unk00, ptr18, unk20, mode28, size2C, unk30, val34, unk38, flag60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1190060
{
    std::uint8_t unk00[0x18];  // 00
    void* ptr18;               // 18
    std::uint8_t unk20[0x08];  // 20
    std::uint32_t mode28;      // 28
    std::uint32_t size2C;      // 2C
    std::uint8_t unk30[0x04];  // 30
    std::uint32_t val34;       // 34
    std::uint8_t unk38[0x28];  // 38
    bool flag60;               // 60
};
static_assert(offsetof(Obj1190060, ptr18) == 0x18, "ptr18 offset");
static_assert(offsetof(Obj1190060, mode28) == 0x28, "mode28 offset");
static_assert(offsetof(Obj1190060, size2C) == 0x2C, "size2C offset");
static_assert(offsetof(Obj1190060, val34) == 0x34, "val34 offset");
static_assert(offsetof(Obj1190060, flag60) == 0x60, "flag60 offset");

void Function1190060(Obj1190060* a_self, void* a_ptr, std::uint32_t a_val, std::uint32_t a_mode);  // compared: 0x1190060
