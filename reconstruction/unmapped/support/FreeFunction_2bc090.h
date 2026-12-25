// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2bc090, Sub2bc090, Obj2bc090, a_obj, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub2bc090
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t value18;     // 18
};
static_assert(offsetof(Sub2bc090, value18) == 0x18, "value18 offset");

struct Obj2bc090
{
    std::uint8_t unk00[0x40];  // 00
    std::uint8_t flags40;      // 40
    std::uint8_t flags41;      // 41
    std::uint8_t unk42[0x26];  // 42
    Sub2bc090* sub68;          // 68
};
static_assert(offsetof(Obj2bc090, flags40) == 0x40, "flags40 offset");
static_assert(offsetof(Obj2bc090, flags41) == 0x41, "flags41 offset");
static_assert(offsetof(Obj2bc090, sub68) == 0x68, "sub68 offset");

void Function2bc090(Obj2bc090* a_obj, std::uint32_t a_value);  // compared: 0x2bc090
