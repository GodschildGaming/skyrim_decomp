// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: adapted from the merged twin 0xf23920 (reconstruction/unmapped/support/FreeFunction_f23920.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StorageOwner_f239b0: STANDIN GUESS(low)
// Functionf239b0, FreeStorage_f239b0, unk00, storage, unk70, active, a_owner, a_storage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// An object that keeps one block of the engine heap.
struct StorageOwner_f239b0
{
    std::uint8_t unk00[0x68];  // 00
    void*        storage;      // 68
    std::uint8_t unk70;        // 70
    bool         active;       // 71
};
static_assert(offsetof(StorageOwner_f239b0, storage) == 0x68, "storage offset");
static_assert(offsetof(StorageOwner_f239b0, active) == 0x71, "active offset");

// Gives a block back to the engine heap.
// noexcept: the target's exception data has a terminate action covering this call.
inline void FreeStorage_f239b0(void* a_storage) noexcept
{
    MemoryManager::Instance().Deallocate(a_storage, false);
}

// Frees the owner's block and marks the owner inactive.
void Functionf239b0(StorageOwner_f239b0* a_owner);  // compared: 0xf239b0
