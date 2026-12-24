// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// SortAll_e85130, SortRange_e85140, Array_e85130, a_array, a_start, a_end, a_less, size, data, Item_e85130, key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: the element type. The comparison that the other caller of the callee passes reads one signed value from it.
struct Item_e85130
{
    std::int32_t key;  // 00
};

// guess: a contiguous array of pointers.
struct Array_e85130
{
    Item_e85130** data;  // 00, read by the callee
    std::size_t size;    // 08
};
static_assert(offsetof(Array_e85130, size) == 0x8, "size offset");

// Sorts the elements from a_start up to, but not including, a_end.
void SortRange_e85140(Array_e85130& a_array, std::size_t a_start, std::size_t a_end, bool (*a_less)(const Item_e85130*, const Item_e85130*));  // callee at 0xe85140, declared only

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e85130(Array_e85130& a_array, bool (*a_less)(const Item_e85130*, const Item_e85130*));  // compared: 0xe85130
