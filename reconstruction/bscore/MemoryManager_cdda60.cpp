// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; authorized sibling source, fo4-private@1b765c70, through the merged Ownerab2380.h).
// Code origin: written from the pinned image listing, after the merged twin 0xab2380 (reconstruction/skyrim_shared/world/Ownerab2380.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xcdda60 MemoryManager_cdda60::Functioncdda60
// CI hash: 0xcdda60 ?Functioncdda60@MemoryManager_cdda60@@QEBAIXZ
// Adapted bodies: the compared body, from its twin 0xab2380 (reconstruction/skyrim_shared/world/Ownerab2380.cpp); the twin follows a body of that sibling, which was not read for this unit
#include "MemoryManager_cdda60.h"

// Returns the number of pools in the pool table, or zero when there is no pool table.
std::uint32_t MemoryManager_cdda60::Functioncdda60() const
{
    if (poolTable) {
        return poolTable->GetPoolCount();
    }
    return 0;
}
