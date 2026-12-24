// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0xebb350 (reconstruction/unmapped/leaves/Unkebb350_ebb350.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0xebb350 (reconstruction/unmapped/leaves/Unkebb350_ebb350.cpp)
// Objebb1a0, Functionebb1a0, Stateebb1a0, state, unk00, unkCC, a_value: GUESS(low) STANDIN; the owner is not proven, it may be the JobList of the matched 0xebb070, which also starts with a pointer to its state
#pragma once

#include <cstddef>
#include <cstdint>

// A partial view of the object behind the handle.
struct Stateebb1a0
{
    std::uint8_t unk00[0xCC];  // 00
    std::uint32_t unkCC;       // CC
};
static_assert(offsetof(Stateebb1a0, unkCC) == 0xCC, "unkCC offset");

// A partial view of the class that owns the function.
class Objebb1a0
{
public:
    void Functionebb1a0(std::uint32_t a_value);  // compared: 0xebb1a0

    Stateebb1a0* state;  // 00
};
