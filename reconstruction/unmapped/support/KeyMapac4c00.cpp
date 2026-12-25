// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac4c00 KeyMapac4c00::FindPointerKey
// CI hash: 0xac4c00 ?FindPointerKey@KeyMapac4c00@@QEBA_J_K@Z
// 0xac4c50 KeyMapac4c00::FindIntegerKey
// CI hash: 0xac4c50 ?FindIntegerKey@KeyMapac4c00@@QEBA_J_K@Z
// Adapted bodies: none.
#include "KeyMapac4c00.h"

// The slot that holds the key, or the slot count when there is none. The hash leaves out the low four bits of the key.
std::int64_t KeyMapac4c00::FindPointerKey(std::uint64_t a_key) const
{
    std::uint32_t slot = static_cast<std::uint32_t>(a_key >> 4) * kHashFactor & hashMod;
    while (entries[slot].key != kEmptyKey) {
        if (entries[slot].key == a_key) {
            return slot;
        }
        slot = (slot + 1) & hashMod;
    }
    return hashMod + 1;
}

// The same search with a hash of the low 32 bits of the key.
std::int64_t KeyMapac4c00::FindIntegerKey(std::uint64_t a_key) const
{
    std::uint32_t slot = static_cast<std::uint32_t>(a_key) * kHashFactor & hashMod;
    while (entries[slot].key != kEmptyKey) {
        if (entries[slot].key == a_key) {
            return slot;
        }
        slot = (slot + 1) & hashMod;
    }
    return hashMod + 1;
}
