// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x728e50 (reconstruction/leaves/NullSafeFieldSet.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// Objdf22a0, Objdf22a0::Functiondf22a0, Objdf22a0::unk00, Objdf22a0::target, Targetdf22a0, Targetdf22a0::unk000, Targetdf22a0::unk678: GUESS(low) STANDIN; the owner class and the target are not identified
#pragma once

#include <cstddef>
#include <cstdint>

struct Targetdf22a0
{
    std::uint8_t  unk000[0x678];  // 000
    std::uint64_t unk678;         // 678
};
static_assert(offsetof(Targetdf22a0, unk678) == 0x678, "Targetdf22a0::unk678 offset");

// A partial view of the class that owns the function.
class Objdf22a0
{
public:
    void Functiondf22a0(std::uint64_t a_value);  // compared: 0xdf22a0

    std::uint8_t  unk00[0x20];  // 00
    Targetdf22a0* target;       // 20
};
static_assert(offsetof(Objdf22a0, target) == 0x20, "Objdf22a0::target offset");
