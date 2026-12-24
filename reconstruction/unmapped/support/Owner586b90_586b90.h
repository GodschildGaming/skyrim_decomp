// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner586b90, Object586b90, g_map586b90, Object586b90::unk00, Object586b90::flag8b: GUESS(low) STANDIN; only what the code uses is declared; g_map586b90 is not yet defined in this repository
// Owner586b90::VisitFlagged, Owner586b90::Callee58e060: GUESS(low)
// a_slot, it: GUESS(low) STANDIN; placeholder names
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <map>

// guess: mapped object; only one flag byte is read here.
struct Object586b90
{
    std::uint8_t unk00[0x8B];  // 00
    std::uint8_t flag8b;       // 8b
};
static_assert(offsetof(Object586b90, flag8b) == 0x8B, "flag8b offset");

// guess: the key of the global map is four words that are never read here.
extern std::map<std::array<std::uint64_t, 4>, Object586b90*> g_map586b90;  // rva: 0x3210e88

// guess: holder of a visitor over the global map; it has no members of its own.
class Owner586b90
{
public:
    // Calls Callee58e060 for the mapped slot of every map entry whose object has flag8b set, in key order.
    void VisitFlagged();  // compared: 0x586b90

    // Not reconstructed here; guess: handles one mapped slot.
    void Callee58e060(Object586b90** a_slot);  // rva: 0x58e060
};
