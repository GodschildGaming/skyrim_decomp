// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// WordSet_e035d0::Add, WordSet_e035d0, Slot_e035d0, Table_e035d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// next, hash, value, count, mask, slots, table, Resize, IsFree, a_heap, a_value, a_hash, a_size, a_next, a_key, index, natural, blank, spot, before, other: GUESS(low); inserts a value into a chained hash set kept in one block
#pragma once

#include <cstdint>
#include <new>

// One slot; next is -2 while the slot is free and -1 at the end of a chain.
struct Slot_e035d0
{
    Slot_e035d0(const std::uint32_t& a_value, std::int64_t a_next) : next(a_next), value(a_value) {}
    Slot_e035d0(const Slot_e035d0& a_other) : next(a_other.next), hash(a_other.hash), value(a_other.value) {}
    bool IsFree() const { return next == -2; }

    std::int64_t  next;   // 00
    std::uint64_t hash;   // 08
    std::uint32_t value;  // 10
};

// The block: counts followed by the slots.
struct Table_e035d0
{
    std::uint64_t count;     // 00
    std::uint64_t mask;      // 08
    Slot_e035d0   slots[1];  // 10
};

// Partial view of WordSet_e035d0: only the block pointer.
struct WordSet_e035d0
{
    void Add(void* a_heap, const std::uint32_t& a_value, std::uint64_t a_hash);  // by reference: read after the block may have moved
    void Resize(void* a_heap, std::uint64_t a_size);                             // callee at 0xe066a0

    Table_e035d0* table;  // 00
};
