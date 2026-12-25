// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkLocalBuffer_bd8f20::~hkLocalBuffer_bd8f20, Deallocate, a_elements, a_count, m_p, m_size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkLocalBuffer_bd8f20, kElementSize, numBytes: GUESS(low); a temporary array of fixed size elements
#pragma once

#include "hkLocalBuffer_107aab0.h"

// A temporary array taken from the thread's stack allocator.
struct hkLocalBuffer_bd8f20 {
    static constexpr int kElementSize = 0x6;  // bytes per element
    // Returns the block to the thread's allocator, rounded up to its granularity.
    static void Deallocate(void* a_elements, int a_count)
    {
        int numBytes = (a_count * static_cast<int>(kElementSize) + 127) & ~127;
        static_cast<hkLifoAllocator_107aab0*>(TlsGetValue(g_routerSlot325a844))->blockFree(a_elements, numBytes);
    }
    ~hkLocalBuffer_bd8f20();  // compared: 0xbd8f20
    void* m_p;   // 00
    int m_size;    // 08
};
