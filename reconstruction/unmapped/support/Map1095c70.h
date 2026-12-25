// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: written from the pinned image listing after the merged unit 0x7c82f0 (unmapped/support/Map7c82f0), with the shared types of these maps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Map1095c70, Table1095c70, Entry1095c70: GUESS(low) STANDIN; the table keeps its entries in a buffer of its own, unlike the maps of Map5414f0
// ShareInto1095c70, table, unk00, capacity, freeCount, lastFree, sentinel, buffer, entries, key, value, next: GUESS(low)
// Find, a_key, a_out, a_target, a_source, previous, incoming, hash, found, entry: GUESS(low)
// HashKeyce25f0: from the included header bsinput/BSInputDevice_d6eeb0.h, labelled there; CommonLibSSE-NG calls it CRC32Calculator::SizeOf64
// Obj1095a30, Target1095a30: from the included header Obj1095a30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsinput/BSInputDevice_d6eeb0.h"
#include "Obj1095a30.h"

// Makes a_target share the object that a_source holds and gives up the one it held.
inline void ShareInto1095c70(Obj1095a30& a_target, const Obj1095a30& a_source)
{
    if (a_source.unk00 != a_target.unk00) {
        Target1095a30* previous = a_target.unk00;
        Target1095a30* incoming = a_source.unk00;
        if (incoming != nullptr) {
            // the count is shared across threads
            _InterlockedIncrement(&incoming->unk00);
        }
        a_target.unk00 = incoming;
        // the count is shared across threads
        if (previous != nullptr && _InterlockedDecrement(&previous->unk00) == 0) {
            delete previous;
        }
    }
}

struct Entry1095c70
{
    const void* key;     // 00
    Obj1095a30 value;    // 08
    Entry1095c70* next;  // 10
};
static_assert(sizeof(Entry1095c70) == 0x18, "Entry1095c70 size");

// A scatter table whose entries live in a buffer of its own; the buffer has room for 0x80 entries.
struct Table1095c70
{
    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry1095c70* sentinel;   // 10
    alignas(8) std::uint8_t buffer[0x80 * sizeof(Entry1095c70)];  // 18
    Entry1095c70* entries;    // C18
};
static_assert(offsetof(Table1095c70, sentinel) == 0x10, "Table1095c70::sentinel offset");
static_assert(offsetof(Table1095c70, entries) == 0xC18, "Table1095c70::entries offset");

// A map from an address to a shared object.
class Map1095c70
{
public:
    // Looks up a_key; on a hit, shares the stored object with a_out and returns true.
    bool Find(const void* const& a_key, Obj1095a30& a_out) const;  // compared: 0x1095c70

    std::uint64_t unk00;  // 00
    Table1095c70 table;   // 08
};
static_assert(offsetof(Map1095c70, table) == 0x8, "Map1095c70::table offset");
