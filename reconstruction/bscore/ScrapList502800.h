// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14055d170.cpp:1
// Clear, Free, Node, pNext, pPrev, pSentinel: GUESS(medium); the cited sibling uses these names in its list of the same shape
// ScrapList502800, payload, a_block: GUESS(low) STANDIN; the element type is not known
// MemoryManager, ScrapHeap: declared in bscore/ScrapHeapAllocator1d04c0.h
#pragma once

#include "ScrapHeapAllocator1d04c0.h"

// A ring of nodes from the thread's scrap heap; the sentinel closes the ring.
class ScrapList502800
{
public:
    struct Node
    {
        Node* pNext;    // 00
        Node* pPrev;    // 08
        void* payload;  // 10
    };

    ~ScrapList502800();

private:
    // Frees every node except the sentinel and closes the ring again.
    void Clear()
    {
        if (pSentinel) {
            Node* node = pSentinel->pNext;
            while (node != pSentinel) {
                Node* next = node->pNext;
                Free(node);
                node = next;
            }
            pSentinel->pPrev = pSentinel;
            pSentinel->pNext = pSentinel;
        }
    }

    // Gives a block back to the scrap heap of this thread.
    static void Free(void* a_block)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.SetUpOnce(&g_memoryManagerState);
        }
        g_memoryManager.GetThreadScrapHeap(0)->Deallocate(a_block);
    }

    Node* pSentinel;  // 00
};
