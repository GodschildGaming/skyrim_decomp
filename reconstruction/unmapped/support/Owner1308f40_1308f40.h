// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock1308fa0, Guard1308fa0: declared and labelled in the included merged FreeFunction_1308fa0.h
// Owner1308f40, Owner1308f40::Function1308f40, Entry1308f40, unk00, unk000, flag412, lock, entry, guard: GUESS(low) STANDIN; presumably the object the merged function at 0x1308fa0 reads another flag of
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1308fa0.h"

// Only the flag this function reads is declared.
struct Entry1308f40
{
    std::uint8_t unk000[0x412];  // 000
    bool flag412;                // 412
};
static_assert(offsetof(Entry1308f40, flag412) == 0x412, "flag412 offset");

// A locked owner of one entry.
class Owner1308f40
{
public:
    bool Function1308f40();  // compared: 0x1308f40

    std::uint8_t unk00[0x18];  // 00
    Lock1308fa0 lock;          // 18
    Entry1308f40* entry;       // 30
};
static_assert(offsetof(Owner1308f40, lock) == 0x18, "lock offset");
static_assert(offsetof(Owner1308f40, entry) == 0x30, "entry offset");
