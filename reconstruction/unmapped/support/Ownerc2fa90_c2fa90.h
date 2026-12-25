// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc2fa90, Ownerc2fa90::Functionc2fa90, Tablec2fa90, Entryc2fa90: GUESS(low) STANDIN; only what the code uses is declared
// unk00, unk01, key, unk04, unk08, unk0C, count, unk0F, entries, a_unused, a_table, a_key, entry, i: GUESS(low); placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// guess: one entry of the table, found by its key.
struct Entryc2fa90
{
    std::uint8_t unk00;   // 00
    std::uint8_t unk01;   // 01
    std::uint16_t key;    // 02
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Entryc2fa90) == 8, "the distance between two entries");

// guess: a header with the entries behind it.
struct Tablec2fa90
{
    std::uint64_t unk00;     // 00; unk00, unk08, unk0C and unk0F are not read here, they only keep the offsets
    std::uint32_t unk08;     // 08
    std::uint16_t unk0C;     // 0C
    std::uint8_t count;      // 0E
    std::uint8_t unk0F;      // 0F
    // count entries follow the header inline (the original's trailing array); the first is declared.
    Entryc2fa90 entries[1];  // 10
};
static_assert(offsetof(Tablec2fa90, entries) == 0x10, "Tablec2fa90::entries offset");

// guess: a holder for a function on such tables.
class Ownerc2fa90
{
public:
    // Clears the first two fields of the first entry that has the given key; without such an entry nothing changes.
    // The first argument is not read.
    static void Functionc2fa90(void* a_unused, Tablec2fa90* a_table, std::uint16_t a_key);  // compared: 0xc2fa90
};
