// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of 0xaa6e40 (bshavok/hkMapBaseaa6e40.h, same change).
// SPDX-License-Identifier: CC0-1.0
// hkMapBase, m_elem, m_numElems, m_hashMod: CRASHLOGGER_PDB(59818@2026.10.24)
// hkMapBaseac5cd0, hkMapPairac5cd0, SetValueAt, key, value, a_index, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkMapPairac5cd0
{
    std::uint64_t key;    // 00
    std::uint64_t value;  // 08
};
static_assert(sizeof(hkMapPairac5cd0) == 0x10, "hkMapPairac5cd0 size");

// guess: the owner is a map of 64-bit keys and values; the entries have the size and value position of the map at 0xaa6e40.
class hkMapBaseac5cd0
{
public:
    void SetValueAt(int a_index, std::uint64_t a_value);  // compared: 0xac5cd0

    hkMapPairac5cd0* m_elem;  // 00
    int m_numElems;          // 08
    int m_hashMod;           // 0C
};
static_assert(sizeof(hkMapBaseac5cd0) == 0x10, "hkMapBaseac5cd0 size");
