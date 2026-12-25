// Source exposure: mixed (the pinned image listing; community declarations and sibling symbol-file names through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x1579510 (reconstruction/bsshader/BSShader_1579510.cpp).
// SPDX-License-Identifier: CC0-1.0
// 0xfca440 ScatterTable_fca440::~ScatterTable_fca440
// Adapted bodies: the compared body, from its twin 0x1579510 (reconstruction/bsshader/BSShader_1579510.cpp)
// CI hash: 0xfca440 ??1ScatterTable_fca440@@QEAA@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "ScatterTable_fca440.h"

#include "bscore/MemoryManager.h"

// Visits every used slot, frees the slots and leaves the table empty.
ScatterTable_fca440::~ScatterTable_fca440()
{
    if (entries) {
        Entry_fca440* entry = entries;
        std::uint32_t remaining = capacity;
        while (remaining-- != 0) {
            if (entry->next) {
                std::uint64_t first = entry->first;
                std::uint64_t second = entry->second;
                DestroyPair_fca440(second, first);
                entry->next = nullptr;
            }
            ++entry;
        }
        Entry_fca440* storage = entries;
        MemoryManager::Instance().Deallocate(storage, false);
        capacity = 0;
        freeCount = 0;
        entries = nullptr;
        lastFree = 0;
    } else {
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
    }
}
