// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function45f2b0, Helper4612E0, Obj45f2b0, a_obj, a_unused, a_ptr8, a_val28, a_ptr10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj45f2b0
{
    std::uint8_t unk00[0x08];  // 00
    void* ptr08;               // 08
    void* ptr10;               // 10
    std::uint8_t unk18[0x10];  // 18
    std::uint32_t val28;       // 28
    std::uint32_t val2C;       // 2C
    std::uint8_t flag30;       // 30
};
static_assert(offsetof(Obj45f2b0, ptr08) == 0x08, "ptr08 offset");
static_assert(offsetof(Obj45f2b0, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(Obj45f2b0, val28) == 0x28, "val28 offset");
static_assert(offsetof(Obj45f2b0, val2C) == 0x2C, "val2C offset");
static_assert(offsetof(Obj45f2b0, flag30) == 0x30, "flag30 offset");

void Helper4612E0(Obj45f2b0* a_obj);
void Function45f2b0(Obj45f2b0* a_obj, void* a_unused, void* a_ptr8, std::uint32_t a_val28, void* a_ptr10);  // compared: 0x45f2b0
