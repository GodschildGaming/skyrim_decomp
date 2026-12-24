// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xc60e40 (leaves/IndexedAccess.cpp).
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMapBase_aa6950, GetValue, Pair_aa6950, key, value, a_index: GUESS(low)
#pragma once

#include <cstdint>

// One slot of the table. guess: both halves are 64-bit integers, as in the named map at 0xaa6930.
struct Pair_aa6950
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
};
static_assert(sizeof(Pair_aa6950) == 0x10, "pair size");

// The function beside it at 0xaa6930 is named as a member of this map with 64-bit keys and values.
class hkMapBase_aa6950
{
public:
    std::uint64_t GetValue(int a_index) const;  // compared: 0xaa6950

    Pair_aa6950* m_elem;  // 00
    int m_numElems;       // 08
    int m_hashMod;        // 0C
};
static_assert(sizeof(hkMapBase_aa6950) == 0x10, "map size");
