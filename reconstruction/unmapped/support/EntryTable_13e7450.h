// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EntryTable_13e7450::Allocate, EntryTable_13e7450, TableEntry_13e7450, EntryPair_13e7450, EntryMemory_13e7450: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// first, second, state, pair08, pair18, pair28, pair38, memory, AllocateBytes, a_bytes, a_count: GUESS(low); allocates an array of table entries and sets them up
#pragma once

#include <cstddef>
#include <cstdint>


// Two values that start out as zero.
struct EntryPair_13e7450
{
    EntryPair_13e7450() : first(0), second(0) {}

    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};

// One entry; a new entry is in state 1.
struct TableEntry_13e7450
{
    TableEntry_13e7450() : state(1) {}

    std::uint32_t     state;   // 00
    EntryPair_13e7450 pair08;  // 08
    EntryPair_13e7450 pair18;  // 18
    EntryPair_13e7450 pair28;  // 28
    EntryPair_13e7450 pair38;  // 38
};
static_assert(sizeof(TableEntry_13e7450) == 0x48, "TableEntry_13e7450 size");

// No data members: partial view of EntryMemory_13e7450.
class EntryMemory_13e7450
{
public:
    virtual void* AllocateBytes(std::size_t a_bytes) = 0;
};

// Partial view of EntryTable_13e7450: the memory source at 0x00.
struct EntryTable_13e7450
{
    TableEntry_13e7450* Allocate(std::size_t a_count);

    EntryMemory_13e7450* memory;  // 00
};
