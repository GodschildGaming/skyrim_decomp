// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc6bfd0 PointerMap_c6bfd0::Init
// CI hash: 0xc6bfd0 ?Init@PointerMap_c6bfd0@@QEAAXPEAXI@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "PointerMap_c6bfd0.h"

// Sets up an empty table in a buffer that the caller provides: every slot gets the all-ones key.
void PointerMap_c6bfd0::Init(void* a_buffer, std::uint32_t a_numBytes)
{
    const std::int32_t numSlots = static_cast<std::int32_t>(a_numBytes / sizeof(Entry));
    entries = static_cast<Entry*>(a_buffer);
    countAndFlags = kDontFree;
    hashMod = numSlots - 1;
    for (std::int32_t i = 0; i < numSlots; ++i) {
        entries[i].key = ~0ull;
    }
}
