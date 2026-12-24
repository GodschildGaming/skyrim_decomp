// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner125d6f0, NameEntry125d6f0, NameArray125d6f0, Owner125d6f0::unk00, Owner125d6f0::names1e0, Owner125d6f0::AddNameIfMissing: GUESS(low) STANDIN; only what the code uses is declared
// NameEntry125d6f0::text, NameEntry125d6f0::unk08, NameArray125d6f0::entries, NameArray125d6f0::capacity, NameArray125d6f0::unk0C, NameArray125d6f0::size, NameArray125d6f0::unk14: GUESS(low)
// NameArray125d6f0::begin, NameArray125d6f0::end, NameArray125d6f0::Callee1447d0: GUESS(low)
// a_name, it, name: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one array element; only the leading text is read here.
struct NameEntry125d6f0
{
    const char* text;      // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(NameEntry125d6f0) == 0x10, "NameEntry125d6f0 size");

// guess: placeholder view of a heap array of NameEntry125d6f0 (the shared array template on main keeps its data untyped).
struct NameArray125d6f0
{
    // First element, or null when the array is empty.
    NameEntry125d6f0* begin() { return size == 0 ? nullptr : entries; }
    // One past the last element, or null when the array is empty.
    NameEntry125d6f0* end() { return size == 0 ? nullptr : entries + size; }
    // Not reconstructed here; guess: appends an entry for the name.
    void Callee1447d0(const char* a_name);  // rva: 0x1447d0

    NameEntry125d6f0* entries;  // 00
    std::uint32_t capacity;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint32_t size;         // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(NameArray125d6f0, size) == 0x10, "size offset");

// guess: owner of a name array at offset 1e0.
class Owner125d6f0
{
public:
    // Does nothing for a null or empty name; otherwise passes the name to Callee1447d0 unless an entry already has it (compared ignoring case).
    void AddNameIfMissing(const char* a_name);  // compared: 0x125d6f0

    std::uint64_t unk00[0x3C];   // 00
    NameArray125d6f0 names1e0;   // 1e0
};
static_assert(offsetof(Owner125d6f0, names1e0) == 0x1E0, "names1e0 offset");
