// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/ProjectilePickCache_7f6680.cpp and checked against the pinned image listing; names as labelled in the included header
// SPDX-License-Identifier: CC0-1.0
// 0x804d10 ProjectilePickCache::`scalar deleting destructor'
// CI hash: 0x804d10 ??_GProjectilePickCache@@UEAAPEAXI@Z
// Adapted bodies: the compared body, from its twin 0x7f6680 (reconstruction/unmapped/support/ProjectilePickCache_7f6680.cpp)
#include "ProjectilePickCache_804d10.h"

// The complete destructor is compared in the unit of 0x7f6680, the deleting one here.
// Returns the buffer to the thread's LIFO pool; the deleting destructor then frees the object.
ProjectilePickCache::~ProjectilePickCache()
{
    char* const buffer = data;
    if (buffer != nullptr) {
        const std::int32_t bytes = capacity;
        auto* const        pool = static_cast<LifoPool_7f6680*>(TlsGetValue(g_lifoTlsIndex_7f6680));
        const std::int32_t rounded = (bytes + 0x7F) & ~0x7F;
        const std::int32_t aligned = (rounded + 0x0F) & ~0x0F;
        if (rounded <= pool->slabSize && buffer + aligned == pool->cur && pool->firstNonLifoEnd != buffer) {
            pool->cur = buffer;
        } else {
            pool->FreeBlock(buffer, aligned);
        }
    }
    data = nullptr;
    capacity = 0;
}
