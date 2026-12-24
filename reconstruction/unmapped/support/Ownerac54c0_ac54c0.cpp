// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac54c0 Ownerac54c0::Insertac54c0
// Adapted bodies: none.
// CI hash: 0xac54c0 ?Insertac54c0@Ownerac54c0@@QEAAX_KPEAX@Z
#include "Ownerac54c0_ac54c0.h"

// Grows the table when its entries (twice the count) exceed the mask, then stores the key and value in the first empty slot found by probing from the hash.
void Ownerac54c0::Insertac54c0(std::uint64_t a_key, void* a_value)
{
    if ((count & kCountMaskac54c0) * 2 > mask) {
        Calleeac5be0(mask * 2 + 2);
    }
    std::uint32_t index = static_cast<std::uint32_t>(a_key) * kHashMultiplierac54c0 & mask;
    while (entries[index].key != kEmptyKeyac54c0) {
        index = (index + 1) & mask;
    }
    ++count;
    entries[index].key = a_key;
    entries[index].value = a_value;
}
