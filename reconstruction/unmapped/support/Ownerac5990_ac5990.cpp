// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac5990 Ownerac5990::Functionac5990
// CI hash: 0xac5990 ?Functionac5990@Ownerac5990@@QEAAI_K@Z
// Adapted bodies: none.
#include "Ownerac5990_ac5990.h"

// guess: removes every entry with the given key and returns how many it removed. It walks from the slot the key
// hashes to up to the first free slot, and starts again from the hashed slot after each removal.
std::uint32_t Ownerac5990::Functionac5990(std::uint64_t a_key)
{
    std::uint32_t removed = 0;
    const std::uint32_t start = Hash(a_key, mask);
    std::uint32_t slot = start;
    while (entries[slot].key != kEmptyKeyac5990) {
        if (entries[slot].key == a_key) {
            Functionac5710(slot);
            ++removed;
            slot = start;
        } else {
            slot = (slot + 1) & mask;
        }
    }
    return removed;
}
