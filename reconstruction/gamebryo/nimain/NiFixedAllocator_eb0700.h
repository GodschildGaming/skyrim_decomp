// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_1_o2.cpp:370
// NiFixedAllocator, NiFixedChunk, m_pChunks, m_uiNumChunks, m_kCriticalSection, pData, uiSize, DeleteCriticalSection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FreeMemoryeacd30, unk00, unk20: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* a_criticalSection);

void FreeMemoryeacd30(void* a_memory);  // callee at 0xeacd30

// A block of memory that the allocator cut into pieces of one size.
struct NiFixedChunk
{
    void*         pData;   // 00
    std::uint64_t uiSize;  // 08
};

// Hands out pieces of one size.
class NiFixedAllocator
{
public:
    ~NiFixedAllocator();

    std::uint8_t  unk00[0x10];               // 00
    NiFixedChunk* m_pChunks;                 // 10
    std::size_t   m_uiNumChunks;             // 18
    std::uint8_t  unk20[0x60];               // 20
    std::uint8_t  m_kCriticalSection[0x28];  // 80
};
static_assert(offsetof(NiFixedAllocator, m_kCriticalSection) == 0x80, "NiFixedAllocator::m_kCriticalSection offset");
