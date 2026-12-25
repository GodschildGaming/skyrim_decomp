// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SlotRecordseca220, SlotTableeca220, SlotGuardeca210, Clear, kSlots, slots, ids, count, current, owner, table, unk00, item, index, unkA4: GUESS(low) STANDIN; the owners are not identified
// Objed7840, Objed78a0: GUESS(low) STANDIN; declared in Objed7840.h and Objed78a0.h
#pragma once

#include "Objed7840.h"
#include "Objed78a0.h"

#include <cstddef>
#include <cstdint>

// One slot; its destructor releases what it holds.
class SlotGuardeca210
{
public:
    ~SlotGuardeca210();  // destructor at 0xeca210

    std::uint64_t unk00;  // 00
    void* item;           // 08
};
static_assert(sizeof(SlotGuardeca210) == 0x10, "SlotGuardeca210 size");

// Eight numbered slots.
class SlotTableeca220
{
public:
    static constexpr std::uint32_t kSlots = 8;

    // Empties the used slots, the last one first.
    void Clear()
    {
        if (count) {
            std::uint32_t index = count - 1;
            do {
                slots[index].item = nullptr;
                ids[index] = 0;
            } while (index--);
            count = 0;
        }
        current = nullptr;
    }

    SlotGuardeca210 slots[kSlots];  // 00
    std::uint32_t ids[kSlots];      // 80
    std::uint32_t count;            // A0
    std::uint32_t unkA4;            // A4
    void* current;                  // A8
};
static_assert(offsetof(SlotTableeca220, ids) == 0x80, "SlotTableeca220::ids offset");
static_assert(offsetof(SlotTableeca220, current) == 0xA8, "SlotTableeca220::current offset");

// A slot table on top of a guard that is let go last.
template <class Guard>
class SlotRecordseca220
{
public:
    ~SlotRecordseca220();

    Guard owner;            // 00
    SlotTableeca220 table;  // 08
};
static_assert(offsetof(SlotRecordseca220<Objed7840>, table) == 0x08, "SlotRecordseca220::table offset");

// Empties the table and then lets the guard go.
template <class Guard>
SlotRecordseca220<Guard>::~SlotRecordseca220()
{
    table.Clear();
}
