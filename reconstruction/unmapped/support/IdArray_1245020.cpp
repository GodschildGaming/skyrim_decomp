// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: IdArray_1245020::Remove.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1245020 IdArray_1245020::Remove
// CI hash: 0x1245020 ?Remove@IdArray_1245020@@QEAAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_2_o2.cpp:696
// Adapted bodies: IdArray_1245020::Remove.
#include "IdArray_1245020.h"

// The order of the numbers is not kept.
void IdArray_1245020::Remove(std::uint32_t a_id)
{
    const std::uint32_t count = tail.size;
    std::uint32_t found = kNotFound;
    for (std::uint32_t index = 0; index < count && found == kNotFound; ++index) {
        if ((capacity & kInline ? inlineItems : heapItems)[index] == a_id) {
            found = index;
        }
    }
    if (found != kNotFound) {
        std::uint32_t moved = 1;
        const std::uint32_t behind = tail.size - found - 1;
        if (behind < moved) {
            moved = behind;
        }
        const std::uint32_t source = tail.size - moved;
        tail.Move(capacity & kInline ? inlineItems : heapItems, found, source, moved, sizeof(std::uint32_t));
        --tail.size;
    }
}
