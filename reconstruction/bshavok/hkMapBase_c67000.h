// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original types; the body has the shape of the matched 0xaa68c0 (unmapped/support/Objaa68c0.cpp).
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMapBase_c67000, GetTableBytes, Pair_c67000, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstdint>

// One slot of the table. guess: four 64-bit words; the compared function shows only the size.
struct Pair_c67000
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Pair_c67000) == 0x20, "pair size");

// guess: this map, because the merged 0xc66670 frees a table of the same 32-byte entries with the same mask member.
class hkMapBase_c67000
{
public:
    int GetTableBytes() const;  // compared: 0xc67000

    Pair_c67000* m_elem;  // 00
    int m_numElems;       // 08
    int m_hashMod;        // 0C
};
static_assert(sizeof(hkMapBase_c67000) == 0x10, "map size");
