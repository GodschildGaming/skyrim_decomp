// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac5420 Ownerac5420::Insert
// Adapted bodies: none.
// CI hash: 0xac5420 ?Insert@Ownerac5420@@QEAAX_K0@Z
#include "Ownerac5420_ac5420.h"

// Calls GrowAc5af0 with twice the mask plus 2 when twice the count (the flag bit left out) is above the
// mask. Then hashes a_key shifted right by 4, probes forward from that slot to a slot holding the empty key,
// adds 1 to countAndFlags, and stores a_key and a_value in that slot.
void Ownerac5420::Insert(std::uint64_t a_key, std::uint64_t a_value)
{
    if (static_cast<std::int32_t>(countAndFlags & kCountMask) * 2 > mask) {
        GrowAc5af0(mask * 2 + 2);
    }
    std::uint32_t index = static_cast<std::uint32_t>(a_key >> kKeyShift) * kHashMultiplier & mask;
    while (entries[index].key != kEmptyKey) {
        index = (index + 1) & mask;
    }
    ++countAndFlags;
    entries[index].key = a_key;
    entries[index].value = a_value;
}
