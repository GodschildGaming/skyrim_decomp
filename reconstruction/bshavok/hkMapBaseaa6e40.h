// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMapBaseaa6e40, hkMapPairaa6e40, SetValueAt, key, value, a_index, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkMapPairaa6e40
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
};
static_assert(sizeof(hkMapPairaa6e40) == 0x10, "hkMapPairaa6e40 size");

// guess: the owner is a map of 64-bit keys and values; it follows the hkMapBase member at 0xaa6930.
class hkMapBaseaa6e40
{
public:
    void SetValueAt(int a_index, std::uint64_t a_value);  // compared: 0xaa6e40

    hkMapPairaa6e40* m_elem;  // 00
    int m_numElems;          // 08
    int m_hashMod;           // 0C
};
static_assert(sizeof(hkMapBaseaa6e40) == 0x10, "hkMapBaseaa6e40 size");
