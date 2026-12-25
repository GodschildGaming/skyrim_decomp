// Source exposure: mixed (community headers through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EXTERIOR_DATA, cellX, cellY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DeleteExteriorData, a_data, ExteriorList, ExteriorBuffer, a_buffer, buffer, list, entries, unk00, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

// guess: a list of the exterior cell; its destructor frees the storage.
struct ExteriorList
{
    ~ExteriorList();  // callee at 0x51cf40, declared only

    void* entries;  // 00
};
static_assert(sizeof(ExteriorList) == 0x08, "ExteriorList size");

// guess: a block of the exterior cell on the engine heap.
struct ExteriorBuffer
{
    static void operator delete(void* a_buffer) { MemoryManager::Instance().Deallocate(a_buffer, false); }

    std::uint8_t unk00;  // 00
};

// The data only an exterior cell has.
struct EXTERIOR_DATA
{
    ~EXTERIOR_DATA();  // compared through its deleting destructor: 0x2d38c0

    std::int32_t    cellX;      // 00
    std::int32_t    cellY;      // 04
    ExteriorBuffer* buffer;     // 08
    ExteriorList*   list;       // 10
    std::uint8_t    unk18[0x10];  // 18
};
static_assert(offsetof(EXTERIOR_DATA, list) == 0x10, "EXTERIOR_DATA::list offset");
static_assert(sizeof(EXTERIOR_DATA) == 0x28, "EXTERIOR_DATA size");
