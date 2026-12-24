// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1600730, Function1600730, Ptr1600730, a_value, unk00, unkA0, unkD8: GUESS(low) STANDIN; the owner class is not identified; 0x1600750 sets another byte of the same inner object
#pragma once

#include <cstddef>
#include <cstdint>

struct Ptr1600730
{
    std::uint8_t unk00[0xD8];  // 00
    std::uint8_t unkD8;        // D8
};
static_assert(offsetof(Ptr1600730, unkD8) == 0xD8, "unkD8 offset");

// A partial view of the class that owns the function.
class Obj1600730
{
public:
    void Function1600730(std::uint8_t a_value);

    std::uint8_t unk00[0xA0];  // 00
    Ptr1600730*  unkA0;        // A0
};
static_assert(offsetof(Obj1600730, unkA0) == 0xA0, "unkA0 offset");
