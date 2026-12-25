// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkLocalBuffer_107aab0::~hkLocalBuffer_107aab0, Deallocate, a_elements, a_count, hkLifoAllocator_107aab0, BlockFreeSlow, blockFree, slabSize, current, slabEnd, firstNonLifoEnd, m_p, m_size, g_routerSlot325a844: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkLocalBuffer_107aab0, unknown00, a_index, a_block, a_numBytes, alignedBytes, numBytes: GUESS(low); the allocator is reached through a thread slot
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern unsigned long g_routerSlot325a844;  // external: 0x325a844

// Partial view of hkLifoAllocator: the stack of temporary blocks.
class hkLifoAllocator_107aab0 {
public:
    void BlockFreeSlow(void* a_block, int a_numBytes);  // callee at 0xaa3430
    void blockFree(void* a_block, int a_numBytes)
    {
        int alignedBytes = (a_numBytes + 15) & ~15;
        if (a_numBytes <= slabSize && static_cast<char*>(a_block) + alignedBytes == current && firstNonLifoEnd != a_block)
            current = a_block;
        else
            BlockFreeSlow(a_block, alignedBytes);
    }
    std::uint8_t unknown00[0x10];  // 00
    int slabSize;                  // 10
    void* current;                 // 18
    void* slabEnd;                 // 20
    void* firstNonLifoEnd;         // 28
};

// A temporary array taken from the thread's stack allocator.
struct hkLocalBuffer_107aab0 {
    // Returns the block to the thread's allocator, rounded up to its granularity.
    static void Deallocate(int* a_elements, int a_count)
    {
        int numBytes = (a_count * static_cast<int>(sizeof(int)) + 127) & ~127;
        static_cast<hkLifoAllocator_107aab0*>(TlsGetValue(g_routerSlot325a844))->blockFree(a_elements, numBytes);
    }
    ~hkLocalBuffer_107aab0();  // compared: 0x107aab0
    int* m_p;   // 00
    int m_size;    // 08
};
