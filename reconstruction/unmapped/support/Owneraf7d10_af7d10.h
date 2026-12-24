// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owneraf7d10, Owneraf7d10::Functionaf7d10: GUESS(low) STANDIN; only what the code uses is declared
// Owneraf7d10::items, Owneraf7d10::itemCount, Owneraf7d10::extra, Itemaf7d10, Itemaf7d10::target, Targetaf7d10, Calleeaf7da0: GUESS(low) STANDIN; only what the code uses is declared
// a_target, a_value, i: GUESS(low) STANDIN; placeholder names
// unk00, unk9c: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Opaque target handed to the callee.
struct Targetaf7d10;

// Not reconstructed here; guess: does something with the target and the value. Called through this declaration only.
void Calleeaf7da0(std::uint32_t a_value, Targetaf7d10* a_target);

// Stand-in for an element of the owner's list: only the member the code reads is declared.
struct Itemaf7d10
{
    std::uint64_t  unk00[10];
    Targetaf7d10*  target;  // 50
};

// Stand-in for the owner: only the members the code reads are declared.
class Owneraf7d10
{
public:
    // Calls the callee for the target of every listed item, then for the extra target when it is not null.
    void Functionaf7d10(std::uint32_t a_value);

    std::uint64_t unk00[18];
    Itemaf7d10**  items;      // 90
    std::int32_t  itemCount;  // 98
    std::uint32_t unk9c;      // 9C
    Targetaf7d10* extra;      // A0
};
