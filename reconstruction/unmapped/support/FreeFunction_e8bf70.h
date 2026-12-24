// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original types and names; the body has the forwarding shape of the matched 0xe7c8f0 (unmapped/wrappers/FreeFunction_e7c8f0).
// SPDX-License-Identifier: CC0-1.0
// SortAll_e8bf70, SortRange_e8c970, Array_e8bf70, a_array, a_start, a_end, a_less, size, data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/FreeFunction_e91580.h"

// The other direct caller of the callee passes the merged comparison at 0xe91580, which gives the element type.
// guess: a contiguous array of pointers.
struct Array_e8bf70
{
    Hoste91580** data;  // 00, read by the callee
    std::size_t size;   // 08
};
static_assert(offsetof(Array_e8bf70, size) == 0x8, "size offset");

// Sorts the elements from a_start up to, but not including, a_end.
void SortRange_e8c970(Array_e8bf70& a_array, std::size_t a_start, std::size_t a_end, bool (*a_less)(const Hoste91580*, const Hoste91580*));  // callee at 0xe8c970, declared only

// Sorts all elements of the array in the order that a_less gives.
void SortAll_e8bf70(Array_e8bf70& a_array, bool (*a_less)(const Hoste91580*, const Hoste91580*));  // compared: 0xe8bf70
