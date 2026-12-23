// Source exposure: mixed (the pinned image listing; AutoMemContext through the included bscore/AutoMemContext.h, which draws on FO4 PDB hints and sibling sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// AutoMemContext: from bscore/AutoMemContext.h, labelled there (included by the .cpp)
// Ownera4f440, Ownera4f440::ReleaseHeldObject, Ownera4f440::kContext, Holder_a4f440, Holder_a4f440::unk00, Holder_a4f440::part, Part_a4f440, Part_a4f440::Callee_a54850, g_holder_3258ee8: GUESS(low) STANDIN; Holder_a4f440 and Part_a4f440 are partial views, only what the code uses is declared
// context: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// The sub-object the callee works on.
class Part_a4f440
{
public:
    // Not reconstructed here; guess: tears down or releases the sub-object.
    void Callee_a54850();
};

// The object the global points at.
class Holder_a4f440
{
public:
    std::uint64_t unk00[4];  // 00
    Part_a4f440 part;  // 20
};

// The global pointer to the held object; guess: owned elsewhere, it is not yet defined in this repository.
extern Holder_a4f440* g_holder_3258ee8;

class Ownera4f440
{
public:
    static constexpr std::uint32_t kContext = 0x19;

    // Runs under allocation context kContext; when the global holds an object, calls the callee on its sub-object and
    // clears the global.
    static void ReleaseHeldObject();
};
