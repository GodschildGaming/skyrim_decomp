// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapAllocator_1282770, Free, FreeToGameHeap_1282770, a_memory: GUESS(low)
// MemoryManager: from the included header, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

// No data members: partial view of HeapAllocator_1282770.
// Lets a library use the game heap.
template <int Use>
class HeapAllocator_1282770
{
public:
    void Free(void* a_memory);
};
