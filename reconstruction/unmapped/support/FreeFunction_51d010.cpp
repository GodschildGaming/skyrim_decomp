// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x51d010 Function51d010
// Adapted bodies: none.

#include "FreeFunction_51d010.h"

// Sets or clears a single bit in a small-buffer-optimized bitset indexed by an object field.
void Function51d010(BitSetHolder_51d010* a_holder, const BitIndexObj_51d010* a_obj, bool a_set)
{
// NOTE: original dereferences a_holder and a_obj without null check.
    BitSet_51d010* bs = a_holder->bitSet;
    if (!bs) {
        return;
    }

    std::uint32_t bit = a_obj->bitIndex;
    std::uint32_t wordIdx = bit / 32u;
    std::uint32_t bitIdx = bit & 0x1Fu;
    if (wordIdx >= bs->wordCount) {
        return;
    }

    std::uint32_t* slot = bs->GetWord(wordIdx);
    std::uint32_t mask = 1u << bitIdx;
    if (a_set) {
        *slot |= mask;
    } else {
        *slot &= ~mask;
    }
}
