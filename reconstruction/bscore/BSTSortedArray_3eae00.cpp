// Source exposure: binary-analysis (pinned image listing).
// Code origin: written from the pinned image listing; the storage types come from the merged leaves/BSTSortedArrayInsert_01.h and the insertion follows its unit (0x8726a0)
// SPDX-License-Identifier: CC0-1.0
// 0x3eae00 BSTSortedArray_3eae00::Insert
// Adapted bodies: BSTSortedArray_3eae00::Insert, from Sorted_8726a0::Insert in the merged leaves/BSTSortedArrayInsert_01.cpp
#include "BSTSortedArray_3eae00.h"

// Finds the place of the key by halving the range, makes room there and copies the entry in. An entry with the same
// key ends up in front of the one the search met.
void BSTSortedArray_3eae00::Insert(const Entry3eae00& a_entry)
{
    constexpr std::uint32_t notFound = ~0u;
    std::uint32_t position = notFound;
    const std::uint32_t count = size;
    std::int32_t low = 0;
    if (count == 0) {
        position = 0;
    } else {
        std::int32_t high = static_cast<std::int32_t>(count) - 1;
        while (low <= high && position == notFound) {
            const std::uint32_t mid = static_cast<std::uint32_t>(low + ((high - low) >> 1));
            const Entry3eae00* entry = &data[mid];
            int order = 0;
            if (a_entry.key > entry->key) {
                order = 1;
            } else if (a_entry.key < entry->key) {
                order = -1;
            }
            if (order < 0) {
                high = static_cast<std::int32_t>(mid) - 1;
            } else if (order == 0) {
                position = mid;
            } else {
                low = static_cast<std::int32_t>(mid) + 1;
            }
        }
        if (position == notFound) {
            position = static_cast<std::uint32_t>(low);
        }
    }
    if (position != notFound) {
        if (ReserveAt(BSTSortedArrayInsert_01_ns::ScrapFunctor(this), data, capacity, position, sizeof(Entry3eae00))) {
            Entry3eae00* slot = &data[position];
            slot->key = a_entry.key;
            slot->value = a_entry.value;
        }
    }
}
