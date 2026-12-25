// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1485990, Function1485990, holder, Holder1485990, target, Target1485990, unk000, part, unk1A8, flag1250, Part1485990, unk00: GUESS(low) STANDIN; only what the code uses is declared
// Callee147b3c0, a_part: GUESS(low) STANDIN; not yet defined in this repository
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// guess: the part of the target that the callee looks at. Its contents are not known.
struct Part1485990
{
    std::uint64_t unk00;  // 00; nothing here touches it
};

// guess: the object that is asked about. The flag is atomic, as the same kind of flag is in repository units 0x1465eb0 and
// 0x14877c0.
struct Target1485990
{
    std::uint64_t unk000[52];            // 000; nothing here touches this gap
    Part1485990 part;                    // 1A0
    std::uint64_t unk1A8[533];           // 1A8; nothing here touches this gap
    std::atomic<std::uint8_t> flag1250;  // 1250
};
static_assert(offsetof(Target1485990, part) == 0x1A0, "Target1485990::part offset");
static_assert(offsetof(Target1485990, flag1250) == 0x1250, "Target1485990::flag1250 offset");

// guess: keeps the target, or null once there is none.
struct Holder1485990
{
    Target1485990* target;  // 00
};

// Not reconstructed here; guess: answers the same question for the part.
bool Callee147b3c0(Part1485990* a_part);

// A partial view of the class that owns the function.
class Owner1485990
{
public:
    // guess: returns true when there is no target, when its flag is not zero, or when the callee returns true for its part;
    // otherwise false.
    bool Function1485990();  // compared: 0x1485990

    Holder1485990* holder;  // 00
};
