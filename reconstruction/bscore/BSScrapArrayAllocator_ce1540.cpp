// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce1540 BSScrapArrayAllocator_ce1540::Allocate
// CI hash: 0xce1540 ?Allocate@BSScrapArrayAllocator_ce1540@@QEAA_NEII@Z
// Adapted bodies: none
#include "BSScrapArrayAllocator_ce1540.h"

// Takes aligned memory for at least a_count elements from the scratch heap; returns whether there was any.
bool BSScrapArrayAllocator_ce1540::Allocate(std::uint8_t a_alignment, std::uint32_t a_count, std::uint32_t a_itemSize)
{
    const std::uint32_t capacity = a_count > kMinCapacity ? a_count : kMinCapacity;
    _data = static_cast<ScrapHeap_ce1540*>(_allocator)->Allocate(capacity * a_itemSize, a_alignment);
    if (_data) {
        _capacity = capacity;
    }
    return _data != nullptr;
}
