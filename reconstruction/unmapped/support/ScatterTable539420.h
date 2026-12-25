// Source exposure: mixed (community headers through the twin; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ScatterTable539420, ScatterTable539420::SetAt, ScatterTable539420::SetEntry, ScatterTable539420::GetNewEntry, ScatterTable539420::Grow, ScatterTable539420::unk00, ScatterTable539420::capacity, ScatterTable539420::freeCount, ScatterTable539420::lastFree, ScatterTable539420::sentinel, ScatterTable539420::unk18, ScatterTable539420::entries, Entry539420, Entry539420::key, Entry539420::value, Entry539420::unk0C, Entry539420::next, BSCRC32_64, BSCRC32_64::hashValue, a_replaced: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSCRC32_64
{
    explicit BSCRC32_64(std::uint64_t a_key);

    std::uint32_t hashValue;
};

struct Entry539420
{
    std::uint64_t key;
    float value;
    std::uint32_t unk0C;
    Entry539420* next;
};

static_assert(sizeof(Entry539420) == 0x18, "Entry539420 size");

class ScatterTable539420
{
public:
    static void SetEntry(Entry539420* a_slot, const std::uint64_t& a_key, const float& a_value,
        Entry539420* a_next)
    {
        a_slot->key = a_key;
        a_slot->value = a_value;
        a_slot->next = a_next;
    }

    Entry539420* GetNewEntry(Entry539420* a_table)
    {
        Entry539420* result = nullptr;
        const std::uint32_t available = freeCount;
        if (available != 0) {
            const std::uint32_t mask = capacity - 1;
            do {
                lastFree = (lastFree - 1) & mask;
                Entry539420* candidate = &a_table[lastFree];
                if (candidate->next == nullptr) {
                    result = candidate;
                }
            } while (result == nullptr);
            freeCount = available - 1;
        }
        return result;
    }

    void Grow();  // callee at 0x539c90
    bool SetAt(const std::uint64_t& a_key, const float& a_value, bool* a_replaced);  // compared: 0x539420

    std::uint32_t unk00;       // 00
    std::uint32_t capacity;    // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    Entry539420* sentinel;     // 10
    std::uint64_t unk18;       // 18
    Entry539420* entries;      // 20
};

static_assert(offsetof(ScatterTable539420, entries) == 0x20, "ScatterTable539420::entries offset");
