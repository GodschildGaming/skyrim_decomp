// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner12302c0, Owner12302c0::Unk_00, Owner12302c0::Function12302c0, Arg12302c0, Arg12302c0::Callee1204080, Target12302c0, unk00, unk08, unk10, unk30, a_arg: GUESS(low) STANDIN; only what the code uses is declared
// matches: GUESS(low); placeholder name
// result: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Partial view of the object the compared function reads through the argument's pointer at 30.
struct Target12302c0
{
    std::uint64_t unk00[2];    // 00
    std::uint64_t unk10;       // 10
};

// Partial view of the argument the owner visits.
struct Arg12302c0
{
    // Not reconstructed here; guess: tells whether the argument is one the owner can check.
    bool Callee1204080();

    std::uint64_t unk00[6];    // 00
    Target12302c0* unk30;      // 30
};

class Owner12302c0
{
public:
    // Slot before the one that is compared; not reconstructed here.
    virtual void Unk_00();

    // Returns 1 when the helper rejects a_arg and leaves the result alone; otherwise stores whether
    // the word at 10 of the object a_arg points to equals the word the owner's pointer at 08 refers
    // to, and returns 0.
    virtual std::int32_t Function12302c0(Arg12302c0* a_arg);  // 01

    std::uint64_t* unk08;      // 08
    bool matches;              // 10
};
