// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RecordArray90bc40, RecordName90bc40, NamedRecord90bc40, NamedRecord90bdf0, NameOrder90bc40, NameOrder90bdf0, Record, NameOrder, Compare, Text, At, Swap, Partition, Sort, name, unk08, records, capacity, unk0C, count, a_array, a_first, a_second, a_index, a_left, a_right, a_low, a_high, a_order, low, high, pivot, middle, entries, temp, text: GUESS(low) STANDIN; the owners of the two record lists and what the records describe are not identified, nor is which record and which order belong to which of the four addresses
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "Unlockce0f40.h"

// A shared string handle; an empty handle reads as the empty text.
struct RecordName90bc40
{
    const char* Text() const { return text ? text : ""; }

    const char* text;  // 00
};
static_assert(sizeof(RecordName90bc40) == 8, "RecordName90bc40 size");

// A record that starts with its name; the two lists that are sorted hold records of the same size.
struct NamedRecord90bc40
{
    RecordName90bc40 name;   // 00
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(NamedRecord90bc40) == 0x30, "NamedRecord90bc40 size");

struct NamedRecord90bdf0
{
    RecordName90bc40 name;   // 00
    std::uint64_t unk08[5];  // 08
};
static_assert(sizeof(NamedRecord90bdf0) == 0x30, "NamedRecord90bdf0 size");

// The order passed by the first caller: names compared without case.
struct NameOrder90bc40
{
    template <class Record>
    std::int32_t Compare(const Record& a_left, const Record& a_right) const
    {
        return _stricmp(a_left.name.Text(), a_right.name.Text());
    }
};

// The order passed by the second caller; it compares the same way.
struct NameOrder90bdf0
{
    template <class Record>
    std::int32_t Compare(const Record& a_left, const Record& a_right) const
    {
        return _stricmp(a_left.name.Text(), a_right.name.Text());
    }
};

template <class Record>
class RecordArray90bc40
{
public:
    Record& At(std::uint32_t a_index)
    {
        Record* entries = records;
        return entries[a_index];
    }

    void Swap(std::uint32_t a_first, std::uint32_t a_second)
    {
        std::uint8_t temp[sizeof(Record)];
        Unlockce0f40::Functionce0f40(&records[a_first], &records[a_second], temp, sizeof(Record));
    }

    // Splits the range around its first record and returns where that record ends up.
    template <class NameOrder>
    std::uint32_t Partition(NameOrder& a_order, std::uint32_t a_low, std::uint32_t a_high)
    {
        std::uint32_t low = a_low;
        std::uint32_t high = a_high;
        Record& pivot = records[a_low];
        while (low < high) {
            while (low < high && a_order.Compare(At(high), pivot) > 0) {
                --high;
            }
            while (low < high) {
                if (a_order.Compare(At(low), pivot) <= 0) {
                    ++low;
                } else {
                    Swap(low, high);
                    break;
                }
            }
        }
        Swap(a_low, high);
        return high;
    }

    // Quicksort of the records from a_low to a_high, both included.
    template <class NameOrder>
    static void Sort(RecordArray90bc40& a_array, NameOrder& a_order, std::uint32_t a_low, std::uint32_t a_high)
    {
        if (a_low < a_high) {
            std::uint32_t middle = a_array.Partition(a_order, a_low, a_high);
            if (middle != 0) {
                Sort(a_array, a_order, a_low, middle - 1);
            }
            if (middle < a_array.count - 1) {
                Sort(a_array, a_order, middle + 1, a_high);
            }
        }
    }

    Record* records;         // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};
static_assert(offsetof(RecordArray90bc40<NamedRecord90bc40>, count) == 0x10, "RecordArray90bc40::count offset");
