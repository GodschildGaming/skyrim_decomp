// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4690d0, Obj4690d0, a_self, a_ptr00, a_ptr08, a_ptr10, a_flag18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj4690d0
{
    void* ptr00;          // 00
    void* ptr08;          // 08
    void* ptr10;          // 10
    std::uint8_t flag18;  // 18
};
static_assert(offsetof(Obj4690d0, ptr08) == 0x8, "ptr08 offset");
static_assert(offsetof(Obj4690d0, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(Obj4690d0, flag18) == 0x18, "flag18 offset");

Obj4690d0* Function4690d0(Obj4690d0* a_self, void* a_ptr00, void* a_ptr08, void* a_ptr10, std::uint8_t a_flag18);  // compared: 0x4690d0
