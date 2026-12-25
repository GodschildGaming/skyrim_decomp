// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function54b550, Obj54b550, a_obj, a_outA, a_outB, a_outC: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj54b550
{
    std::uint8_t unk00[0x2F];  // 00
    std::uint8_t val2F;        // 2F
    std::uint8_t val30;        // 30
    std::uint8_t val31;        // 31
};
static_assert(offsetof(Obj54b550, val2F) == 0x2F, "val2F offset");
static_assert(offsetof(Obj54b550, val30) == 0x30, "val30 offset");
static_assert(offsetof(Obj54b550, val31) == 0x31, "val31 offset");

void Function54b550(const Obj54b550* a_obj, std::uint8_t* a_outA, std::uint8_t* a_outB, std::uint8_t* a_outC);  // compared: 0x54b550
