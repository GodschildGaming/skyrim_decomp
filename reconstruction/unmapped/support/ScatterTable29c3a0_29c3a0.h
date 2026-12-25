// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the merged unit for 0x15641a0 (unmapped/support/Function_15641a0), with a value of two 32-bit words; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CRC32Calculator, CRC32Calculator::SizeOf32: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as in the merged unit for 0x29d9f0
// ScatterTable29c3a0, ScatterTable29c3a0::Function29c3a0, Entry29c3a0, Value29c3a0, SetEntry, GetNewEntry, Function29d9f0, a_crc, a_data, a_key, a_value, a_slot, a_next, a_table, a_other, unk00, unk04, unk18, capacity, freeCount, lastFree, sentinel, entries, key, value, next, result, available, mask, candidate: GUESS(low) STANDIN; the merged unit for 0x29d9f0 has this table with an entry whose value starts at offset 8, which does not fit this function, so the table is declared again here
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct CRC32Calculator
{
    static void SizeOf32(std::uint32_t& a_crc, std::uint32_t a_data);  // callee at 0xce2570
};

// A value of two words.
struct Value29c3a0
{
    Value29c3a0(const Value29c3a0&) = default;

    // Copies the two words one by one.
    Value29c3a0& operator=(const Value29c3a0& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};

// A table entry; it is in use when it has a next one.
struct Entry29c3a0
{
    std::uint32_t key;    // 00
    Value29c3a0 value;    // 04
    Entry29c3a0* next;    // 10
};
static_assert(sizeof(Entry29c3a0) == 0x18, "Entry29c3a0 size");
static_assert(offsetof(Entry29c3a0, value) == 0x4, "Entry29c3a0::value offset");

class ScatterTable29c3a0
{
public:
    // Fills an unused entry.
    static void SetEntry(Entry29c3a0* a_slot, const std::uint32_t& a_key, const Value29c3a0& a_value, Entry29c3a0* a_next)
    {
        a_slot->key = a_key;
        new (&a_slot->value) Value29c3a0(a_value);
        a_slot->next = a_next;
    }

    // Takes the next unused entry, searching downwards from the last one taken; null when the table is full.
    Entry29c3a0* GetNewEntry(Entry29c3a0* a_table)
    {
        Entry29c3a0* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry29c3a0* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Function29d9f0();  // callee at 0x29d9f0, which makes the table larger
    bool Function29c3a0(const std::uint32_t& a_key, const Value29c3a0& a_value, bool*);  // compared: 0x29c3a0

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry29c3a0* sentinel;    // 10
    std::uint64_t unk18;      // 18
    Entry29c3a0* entries;     // 20
};
static_assert(offsetof(ScatterTable29c3a0, entries) == 0x20, "ScatterTable29c3a0::entries offset");
