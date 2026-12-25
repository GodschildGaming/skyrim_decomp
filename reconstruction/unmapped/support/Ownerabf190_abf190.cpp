// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included header unmapped/support/hkCachedHashMap_ab5750.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabf190 hkCachedHashMap_ab5750<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::FindSlot
// CI hash: 0xabf190 ?FindSlot@?$hkCachedHashMap_ab5750@UhkStringMapOperations@@UhkDefaultMemoryTrackerAllocator@@@@QEBA_JPEBD@Z
// Adapted bodies: none.
#include "Ownerabf190_abf190.h"

// Hashes the key text, then looks through the slots from the one the hash selects, wrapping around at the end. Returns
// the index of the slot whose hash and text equal the key's, or mask + 1 when it meets an empty slot first.
template std::int64_t hkCachedHashMap_ab5750<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::FindSlot(const char* a_key) const;
