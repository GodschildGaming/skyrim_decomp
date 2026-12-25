// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function606140, Obj_606140, Function963370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_606140
{
    std::uint8_t unk00[0x88];  // 00
    void* ptr88;               // 88
    std::uint8_t unk90[0x08];  // 90
    std::uint32_t field98;     // 98
    std::uint32_t field9C;     // 9C
};
static_assert(offsetof(Obj_606140, ptr88) == 0x88, "Obj_606140::ptr88 offset");
static_assert(offsetof(Obj_606140, field98) == 0x98, "Obj_606140::field98 offset");
static_assert(offsetof(Obj_606140, field9C) == 0x9C, "Obj_606140::field9C offset");

void Function963370(void* a_ptr);

void Function606140(Obj_606140* a_obj, std::uint32_t a_f9C, std::uint32_t a_f98);  // compared: 0x606140
