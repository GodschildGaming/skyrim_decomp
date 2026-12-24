// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1343aa0, same change.
// SPDX-License-Identifier: CC0-1.0
// Function1446eb0, Owner1446eb0, unk00, current68, unk70, busy72, a_owner, a_item: GUESS(low) STANDIN; the owner is not identified
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

// A partial view: only the item in use and its flag.
struct Owner1446eb0
{
    std::uint8_t unk00[0x68];  // 00
    const void* current68;  // 68
    std::uint8_t unk70[0x2];  // 70
    std::atomic<bool> busy72;  // 72
};
static_assert(offsetof(Owner1446eb0, current68) == 0x68, "Owner1446eb0::current68 offset");
static_assert(offsetof(Owner1446eb0, busy72) == 0x72, "Owner1446eb0::busy72 offset");

void Function1446eb0(Owner1446eb0* a_owner, const void* a_item);  // compared: 0x1446eb0
