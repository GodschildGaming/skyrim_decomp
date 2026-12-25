// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb8a470 Ownerb8a470::Functionb8a470
// Adapted bodies: none.
// CI hash: 0xb8a470 ?Functionb8a470@Ownerb8a470@@QEAAXH@Z
#include "Ownerb8a470_b8a470.h"

// When a_keep is zero, sets each slot's current position to its source first. Then zeroes the cells
// from the fill cursor up to the fill end and sets the fill cursor to the fill end. Finally, for each
// slot in turn: when its current position differs from its mark, passes that position to the callee
// together with the context and two other pointers; then sets the slot's current position to its mark.
void Ownerb8a470::Functionb8a470(int a_keep)
{
    if (a_keep == 0) {
        for (std::size_t i = 0; i < kSlotCountb8a470; ++i) {
            slots[i].current = slots[i].source;
        }
    }
    std::uint32_t* cell = fillCursor;
    while (cell < fillEnd) {
        *cell++ = 0;
    }
    fillCursor = fillEnd;
    for (std::size_t i = 0; i < kSlotCountb8a470; ++i) {
        Slotb8a470& slot = slots[i];
        if (slot.current != slot.mark) {
            Calleec1ab60(context, slot.current, second, third);
        }
        slot.current = slot.mark;
    }
}
