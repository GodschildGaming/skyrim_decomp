// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SharedHold_17c03e0::Release, SharedHold_17c03e0, Block_17c03e0, Heap_17c03e0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// references, shared, operator delete, a_memory, a_pointer, a_aligned, a_state, block, g_shared_33d37a8, g_heap_369a810, g_heapState_369ac98, InitHeap, Release: GUESS(low); drops one reference to a shared block and frees it with the last one
#pragma once

#include <cstdint>
#include <intrin.h>

struct Heap_17c03e0;

extern Heap_17c03e0* InitHeap_cde810(Heap_17c03e0* a_heap, std::uint32_t* a_state);  // callee at 0xcde810

// The engine heap; no members are used here.
struct Heap_17c03e0
{
    void Release(void* a_pointer, bool a_aligned);  // callee at 0xcde6a0
};

extern Heap_17c03e0  g_heap_369a810;       // data at 0x369a810
extern std::uint32_t g_heapState_369ac98;  // data at 0x369ac98; 2 once the heap is ready

// A reference counted block; its destructor is elsewhere.
struct Block_17c03e0
{
    ~Block_17c03e0();  // callee at 0x149bce0

    static void operator delete(void* a_memory)
    {
        if (g_heapState_369ac98 != 2) {
            InitHeap_cde810(&g_heap_369a810, &g_heapState_369ac98);
        }
        g_heap_369a810.Release(a_memory, false);
    }

    long references;  // 00
};

extern Block_17c03e0* g_shared_33d37a8;  // data at 0x33d37a8

// No data members: partial view of SharedHold_17c03e0.
struct SharedHold_17c03e0
{
    static void Release();
};
