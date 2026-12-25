// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce0cd0 ArrayAlloc_ce0cd0
// CI hash: 0xce0cd0 ArrayAlloc_ce0cd0
// Adapted bodies: none
#include "FreeFunction_ce0cd0.h"

// Takes memory for at least cap elements; returns whether there was any.
extern "C" bool __cdecl ArrayAlloc_ce0cd0(BSTArrayHeap* self, std::uint32_t cap, std::uint32_t elemSize)
{
    const std::uint32_t capacity = cap > kMinCapacityce0cd0 ? cap : kMinCapacityce0cd0;
    self->data = MemoryManager::Instance().Allocate(capacity * elemSize, 0, false);
    if (self->data) {
        self->capacity = capacity;
    }
    return self->data != nullptr;
}
