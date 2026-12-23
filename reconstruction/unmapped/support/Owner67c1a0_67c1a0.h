// Source exposure: mixed (the pinned image listing; the included shared header draws on the image listing, FO4 PDB hints and a sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Owner67c1a0, Owner67c1a0::Function67c1a0, Target67c1a0, Target67c1a0::Callee7977b0, unk00, unk150, kPhaseContext: GUESS(low) STANDIN; only what the code uses is declared
// context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Partial view of the object the owner points at; only the call made on it is declared.
class Target67c1a0
{
public:
    // Not reconstructed here; guess: does the work the owner asks for under a changed allocation context.
    void Callee7977b0();
};

class Owner67c1a0
{
public:
    // Allocation context the call runs under.
    static constexpr std::uint32_t kPhaseContext = 0x50;

    // When the owner's pointer at 150 is set, calls the helper on it with the thread's allocation
    // context switched to kPhaseContext for the length of the call; otherwise does nothing.
    void Function67c1a0();

    std::uint64_t unk00[42];    // 00
    Target67c1a0* unk150;       // 150
};
