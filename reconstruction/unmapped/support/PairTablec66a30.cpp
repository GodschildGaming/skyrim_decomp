// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/Ownerc669b0_c669b0.cpp (0xc669b0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc66a30 PairTablec66a30::FindSlot
// CI hash: 0xc66a30 ?FindSlot@PairTablec66a30@@QEBA_JAEBUKey@1@@Z
// Adapted bodies: the compared body, from its twin 0xc669b0 (reconstruction/unmapped/support/Ownerc669b0_c669b0.cpp).
#include "PairTablec66a30.h"

// The multiplier of the key hash.
constexpr std::uint32_t kHashMultiplier = 0x9e3779b1u;
// The first word of an empty entry.
constexpr std::uint64_t kEmptyKey = 0xffffffffffffffffull;

// Hashes the first word, then probes forward until the key or an empty entry is found; a missing key gives mask + 1.
// NOTE: a table with one entry reports every key as missing, because the probe is skipped when the mask is 0.
std::int64_t PairTablec66a30::FindSlot(const Key& a_key) const
{
    if (mask > 0) {
        std::uint32_t probe = static_cast<std::uint32_t>(a_key.first >> 4) * kHashMultiplier & static_cast<std::uint32_t>(mask);
        std::uint32_t slot = probe;
        while (entries[slot].key.first != kEmptyKey) {
            const Entry* entry = &entries[slot];
            if (entry->key.first == a_key.first && entry->key.second == a_key.second) {
                return slot;
            }
            probe = (probe + 1) & static_cast<std::uint32_t>(mask);
            slot = probe;
        }
    }
    return mask + 1;
}
