// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15213c0, Helper15617D0, Obj15213c0, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj15213c0
{
    std::uint8_t unk00[0x10];   // 000
    void* arg10;                // 010
    std::uint8_t unk18[0x39];   // 018
    std::uint8_t flag51;        // 051
    std::uint8_t unk52[0xDE];   // 052
    void* target130;            // 130
};
static_assert(offsetof(Obj15213c0, arg10) == 0x10, "arg10 offset");
static_assert(offsetof(Obj15213c0, flag51) == 0x51, "flag51 offset");
static_assert(offsetof(Obj15213c0, target130) == 0x130, "target130 offset");

void Helper15617D0(void* a_target, void* a_arg, std::uint32_t a_flag);

void Function15213c0(const Obj15213c0* a_obj);  // compared: 0x15213c0
