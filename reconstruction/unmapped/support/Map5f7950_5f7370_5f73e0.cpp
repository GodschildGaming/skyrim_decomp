// Source exposure: mixed (the pinned image listing; the included merged headers).
// Code origin: written from the unit Map5f7950_5f7370.cpp, with the other field; the lock guard is the merged one in bscore/MemoryHeap_ce8960.h
// SPDX-License-Identifier: CC0-1.0
// 0x5f73e0 Map5f7950_5f7370::Function5f73e0
// CI hash: 0x5f73e0 ?Function5f73e0@Map5f7950_5f7370@@QEAAX_KI@Z
// Adapted bodies: none
#include "Map5f7950_5f7370_5f73e0.h"

// Under the list's lock, stores a_value in unk1C of the entry with the handle; does nothing when there is no such entry.
void Map5f7950_5f7370::Function5f73e0(std::uint64_t a_handle, std::uint32_t a_value)
{
    CriticalSectionLocker locker(&lock);
    if (Entry5f7370* entry = FindEntry(a_handle)) {
        entry->unk1C = a_value;
    }
}
