// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xabe3c0 (reconstruction/unmapped/support/Objabe3c0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xabe3c0 (reconstruction/unmapped/support/Objabe3c0.cpp)
// Objabe130, Functionabe130, a_key, unk000, unk158: GUESS(low) STANDIN; the owner class is not identified
// Objab5ab0, Objab5ab0::Functionab5ab0: GUESS(low) STANDIN; declared in the included header; its second argument is the value it returns when the callee it asks does not replace it
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objab5ab0.h"

// A partial view of the class that owns the function.
class Objabe130
{
public:
    std::uint64_t Functionabe130(std::uint64_t a_key);  // compared: 0xabe130; calls Functionab5ab0 at 0xab5ab0

    std::uint8_t unk000[0x158];  // 000
    Objab5ab0 unk158;            // 158
};
static_assert(offsetof(Objabe130, unk158) == 0x158, "unk158 offset");
