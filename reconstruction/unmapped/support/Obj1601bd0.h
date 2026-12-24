// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written after the merged unit of 0xab6740 (unmapped/support/Objab6740); the class and the offsets of the two members differ.
// SPDX-License-Identifier: CC0-1.0
// Obj1601bd0, Inner1601bd0, Function1601bd0, unk00, unkA0, unkB0: GUESS(low) STANDIN; the owner and the type behind its pointer are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner1601bd0
{
    std::uint8_t unk00[0xB0];  // 00
    std::uint32_t unkB0;  // B0
};
static_assert(offsetof(Inner1601bd0, unkB0) == 0xB0, "Inner1601bd0::unkB0 offset");

class Obj1601bd0
{
public:
    std::uint32_t Function1601bd0() const;  // compared: 0x1601bd0

    std::uint8_t unk00[0xA0];  // 00
    Inner1601bd0* unkA0;  // A0
};
static_assert(offsetof(Obj1601bd0, unkA0) == 0xA0, "Obj1601bd0::unkA0 offset");
