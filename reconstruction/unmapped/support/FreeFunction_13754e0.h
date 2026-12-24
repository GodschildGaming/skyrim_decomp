// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1343aa0, same change.
// SPDX-License-Identifier: CC0-1.0
// Function13754e0, Owner13754e0, unk00, current218, unk220, busy11E9, a_owner, a_item: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// A partial view: only the item in use and its flag.
struct Owner13754e0
{
    std::uint8_t unk00[0x218];  // 00
    const void* current218;  // 218
    std::uint8_t unk220[0xFC9];  // 220
    std::atomic<bool> busy11E9;  // 11E9
};
static_assert(offsetof(Owner13754e0, current218) == 0x218, "Owner13754e0::current218 offset");
static_assert(offsetof(Owner13754e0, busy11E9) == 0x11E9, "Owner13754e0::busy11E9 offset");

void Function13754e0(Owner13754e0* a_owner, const void* a_item);  // compared: 0x13754e0
