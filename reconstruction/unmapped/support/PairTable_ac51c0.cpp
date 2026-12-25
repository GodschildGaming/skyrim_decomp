// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xac51c0 PairTable_ac51c0<1>::FindNext
// CI hash: 0xac51c0 ?FindNext@?$PairTable_ac51c0@$00@@QEBA_J_J_K@Z
// 0xac5250 PairTable_ac51c0<2>::FindNext
// CI hash: 0xac5250 ?FindNext@?$PairTable_ac51c0@$01@@QEBA_J_J_K@Z
// Adapted bodies: none.
#include "PairTable_ac51c0.h"

// Returns the next slot after the given one that holds the key, wrapping at the end. A free slot ends the search
// and gives the number of slots.
template <int Use>
std::int64_t PairTable_ac51c0<Use>::FindNext(std::int64_t a_from, std::uint64_t a_key) const
{
    for (std::int32_t i = static_cast<std::int32_t>(a_from) + 1;; i = 0) {
        for (; i <= mask; ++i) {
            if (slots[i].key == ~0ull) {
                return mask + 1;
            }
            if (slots[i].key == a_key) {
                return i;
            }
        }
    }
}

template std::int64_t PairTable_ac51c0<1>::FindNext(std::int64_t, std::uint64_t) const;
template std::int64_t PairTable_ac51c0<2>::FindNext(std::int64_t, std::uint64_t) const;
