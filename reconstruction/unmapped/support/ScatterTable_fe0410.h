// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x6db560 (reconstruction/skyrim_shared/forms/BGSRefAlias_6db560.cpp).
// SPDX-License-Identifier: CC0-1.0
// ScatterTable_fe0410, Entry_fe0410, Find, HashKeyce25f0, g_table20cf730, key, value, next, unk00, unk08, unk18, capacity, sentinel, entries, a_key, a_hash: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_fe0410
{
    const void*   key;    // 00
    void*         value;  // 08
    Entry_fe0410* next;   // 10; null while the slot is free
};
static_assert(sizeof(Entry_fe0410) == 0x18, "Entry_fe0410 size");

// Hashes the eight bytes of a pointer key.
void HashKeyce25f0(std::uint32_t* a_hash, const void* a_key);

// A chained hash table from a pointer key to a pointer value.
struct ScatterTable_fe0410
{
    // Looks a key up in the one global table.
    static void* Find(const void* const& a_key);  // compared: 0xfe0410

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04; a power of two
    std::uint64_t unk08;     // 08
    Entry_fe0410* sentinel;  // 10; the end mark of every chain
    std::uint64_t unk18;     // 18
    Entry_fe0410* entries;   // 20
};
static_assert(offsetof(ScatterTable_fe0410, sentinel) == 0x10, "ScatterTable_fe0410::sentinel offset");
static_assert(offsetof(ScatterTable_fe0410, entries) == 0x20, "ScatterTable_fe0410::entries offset");

extern ScatterTable_fe0410 g_table20cf730;
