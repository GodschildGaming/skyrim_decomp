// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the twin 0xc67960 (unmapped/support/Ownerc67960_c67960): same body, own placeholder names.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6c210 Ownerc6c210::Functionc6c210
// CI hash: 0xc6c210 ?Functionc6c210@Ownerc6c210@@QEAAXI@Z
// Adapted bodies: the compared body, from its twin 0xc67960 (unmapped/support/Ownerc67960_c67960.cpp).
#include "Ownerc6c210_c6c210.h"

// The multiplier of the key hash.
constexpr std::uint32_t kHashMultiplier = 0x9e3779b1u;
// The first key word of an empty slot.
constexpr std::uint64_t kEmptyKey = 0xffffffffffffffffull;

// Empties the slot, then walks the rest of its run of used slots. An entry whose home slot is not between the
// hole and itself would no longer be found, so it is moved into the hole and its own slot becomes the new hole.
void Ownerc6c210::Functionc6c210(std::uint32_t a_slot)
{
    --unk08;
    entries[a_slot].key.first = kEmptyKey;
    std::uint32_t hole = a_slot;

    // Find the first slot of the run by walking backwards to an empty slot.
    std::uint32_t runStart = (a_slot + mask) & mask;
    while (entries[runStart].key.first != kEmptyKey) {
        runStart = (runStart + mask) & mask;
    }
    runStart = (runStart + 1) & mask;

    for (a_slot = (a_slot + 1) & mask; entries[a_slot].key.first != kEmptyKey; a_slot = (a_slot + 1) & mask) {
        const std::uint32_t home = static_cast<std::uint32_t>(entries[a_slot].key.first >> 4) * kHashMultiplier & mask;
        if ((a_slot >= runStart && home > hole) || (a_slot < hole && (home > hole || home <= a_slot)) ||
            (home > hole && home < runStart)) {
            continue;
        }
        entries[hole].key = entries[a_slot].key;
        entries[hole].value = entries[a_slot].value;
        hole = a_slot;
        entries[a_slot].key.first = kEmptyKey;
    }
}
