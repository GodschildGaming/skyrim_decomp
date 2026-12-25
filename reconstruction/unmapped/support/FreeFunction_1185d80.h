// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1185d80, Obj1185d80, align10, shift18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1185d80
{
    std::uint8_t unk00[0x10];
    std::uint64_t align10;
    std::uint8_t shift18;
};
static_assert(offsetof(Obj1185d80, align10) == 0x10, "Obj1185d80::align10 offset");
static_assert(offsetof(Obj1185d80, shift18) == 0x18, "Obj1185d80::shift18 offset");

std::uint64_t Function1185d80(const Obj1185d80* a_obj, std::uint64_t a_base, std::uint64_t a_value);
