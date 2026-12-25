// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca1a40 hkpEaseConstraintsAction::GetEntities
// CI hash: 0xca1a40 ?GetEntities@hkpEaseConstraintsAction@@UEAAXAEAU?$hkArray@PEAVhkpEntity@@@@@Z
// Adapted bodies: none.
#include "hkpEaseConstraintsAction_ca1a40.h"

// Hands out a copy of the list of bodies.
void hkpEaseConstraintsAction::GetEntities(hkArray<hkpEntity*>& a_entitiesOut)
{
    hkMemoryAllocator& allocator = g_containerHeapAllocator;
    if ((a_entitiesOut._capacityAndFlags & 0x3FFFFFFF) < entities._size) {
        if (a_entitiesOut._capacityAndFlags >= 0) {
            allocator.BufFree(a_entitiesOut._data, (a_entitiesOut._capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(hkpEntity*)));
        }
        std::int32_t numBytes = entities._size * static_cast<std::int32_t>(sizeof(hkpEntity*));
        a_entitiesOut._data = static_cast<hkpEntity**>(allocator.BufAlloc(numBytes));
        a_entitiesOut._capacityAndFlags = numBytes / static_cast<std::int32_t>(sizeof(hkpEntity*));
    }
    const std::int32_t size = entities._size;
    hkpEntity**        to = a_entitiesOut._data;
    a_entitiesOut._size = size;
    hkpEntity* const* from = entities._data;
    for (int i = 0; i < size; i++) {
        to[i] = from[i];
    }
}
