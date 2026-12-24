// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1343aa0, Owner1343aa0, unk00, current3190, unk3198, busy31A1, a_owner, a_item: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// A partial view: only the item in use and its flag.
struct Owner1343aa0
{
    std::uint8_t unk00[0x3190];  // 00
    const void* current3190;  // 3190
    std::uint8_t unk3198[0x9];  // 3198
    std::atomic<bool> busy31A1;  // 31A1
};
static_assert(offsetof(Owner1343aa0, current3190) == 0x3190, "Owner1343aa0::current3190 offset");
static_assert(offsetof(Owner1343aa0, busy31A1) == 0x31A1, "Owner1343aa0::busy31A1 offset");

void Function1343aa0(Owner1343aa0* a_owner, const void* a_item);  // compared: 0x1343aa0
