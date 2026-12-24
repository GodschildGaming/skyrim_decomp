// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xcc7010 Ownercc7010::Functioncc7010
// Adapted bodies: none.
// CI hash: 0xcc7010 ?Functioncc7010@Ownercc7010@@QEAAH_K@Z
#include "Ownercc7010_cc7010.h"

// Returns the index of the first entry whose key (tag bit cleared) the comparison callee reports as 0 against a_value, or -1 when none does.
int Ownercc7010::Functioncc7010(std::uint64_t a_value)
{
    for (std::int32_t i = 0; i < count; ++i) {
        if (Defaultcompareaa5930(reinterpret_cast<void*>(entries[i].taggedKey & ~kTagBitcc7010), a_value) == 0) {
            return i;
        }
    }
    return kNotFoundcc7010;
}
