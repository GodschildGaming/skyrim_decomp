// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xaa68c0 (unmapped/support/Objaa68c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMapBase_ac5150, GetTableBytes, Pair_ac5150, key, value: GUESS(low)
#pragma once

#include <cstdint>

// One slot of the table. guess: both halves are 64-bit integers, as in the named map at 0xaa6930.
struct Pair_ac5150
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
};
static_assert(sizeof(Pair_ac5150) == 0x10, "pair size");

// guess: this map, because the functions beside it read a table of the same 16-byte entries.
class hkMapBase_ac5150
{
public:
    int GetTableBytes() const;  // compared: 0xac5150

    Pair_ac5150* m_elem;  // 00
    int m_numElems;       // 08
    int m_hashMod;        // 0C
};
static_assert(sizeof(hkMapBase_ac5150) == 0x10, "map size");
