// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compared body follows 0xc6cdd0 (unmapped/support/EntryTablec6cdd0, same change); only the class name differs.
// SPDX-License-Identifier: CC0-1.0
// EntryTablec71c90, SetValue, entries, count, hashMask: GUESS(low) STANDIN; the owner class is unknown
#pragma once

#include "EntryTablec6cdd0.h"

// guess: a hash table; only the entry pointer is read by the compared function.
class EntryTablec71c90
{
public:
    void SetValue(std::int32_t a_index, std::uint32_t a_value);  // compared: 0xc71c90

    TableEntryc6cdd0* entries;   // 00
    std::int32_t      count;     // 08
    std::int32_t      hashMask;  // 0C
};
