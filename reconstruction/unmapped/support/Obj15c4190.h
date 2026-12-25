// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15c4190: STANDIN GUESS(low); a list that keeps the index of its selected entry; the owner class is not identified
// Function15c4190, Function15c41c0, Function15c51c0: GUESS(low); placeholder names
// count, selected, unk00, unk6C, a_index: GUESS(low); named for how the two functions use them
#pragma once

#include <cstddef>
#include <cstdint>

class Obj15c4190
{
public:
    // Moves the selection one entry forward and stops at the last entry.
    void Function15c4190();
    // Moves the selection one entry back and stops at the first entry.
    void Function15c41c0();
    // Presumably makes the entry at the given index the selected one; callee at 0x15c51c0, declared only.
    void Function15c51c0(std::uint32_t a_index);

    std::uint8_t unk00[0x68];  // 00
    std::uint32_t count;       // 68
    std::uint8_t unk6C[0x24];  // 6C
    std::uint32_t selected;    // 90
};
static_assert(offsetof(Obj15c4190, count) == 0x68, "count offset");
static_assert(offsetof(Obj15c4190, selected) == 0x90, "selected offset");
