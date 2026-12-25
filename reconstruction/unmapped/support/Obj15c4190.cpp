// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15c4190 Obj15c4190::Function15c4190
// 0x15c41c0 Obj15c4190::Function15c41c0
// next, last, previous: GUESS(low); local names
// Adapted bodies: none.
#include "Obj15c4190.h"

// Selects the next entry, limited to the last one, when that changes the selection.
void Obj15c4190::Function15c4190()
{
    const std::int32_t next = selected + 1;
    const std::int32_t last = count - 1;
    const std::uint32_t index = next < last ? next : last;
    if (index != selected) {
        Function15c51c0(index);
    }
}

// Selects the previous entry, limited to the first one, when that changes the selection.
void Obj15c4190::Function15c41c0()
{
    const std::int32_t previous = selected - 1;
    const std::uint32_t index = previous > 0 ? previous : 0;
    if (index != selected) {
        Function15c51c0(index);
    }
}
