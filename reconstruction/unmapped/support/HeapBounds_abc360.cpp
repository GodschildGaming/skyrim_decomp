// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: HeapBounds_abc360::Initialize.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xabc360 HeapBounds_abc360::Initialize
// CI hash: 0xabc360 ?Initialize@HeapBounds_abc360@@QEAAX_K00PEAX0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_9_o2.cpp:673
// Adapted bodies: HeapBounds_abc360::Initialize.
#include "HeapBounds_abc360.h"

// Without a memory source the one of the calling thread is used; the size is at least the alignment.
void HeapBounds_abc360::Initialize(std::uint64_t a_size, std::uint64_t a_alignment, std::uint64_t a_blockSize, void* a_memory, std::uint64_t a_extra)
{
    void* source = a_memory;
    if (!source) {
        source = static_cast<ThreadMemory_bfa030*>(TlsGetValue(g_threadSlot325a844))->blocks;
    }
    memory = source;
    unk00 = 0;
    unk18 = 0;
    unk20 = 0;
    extra = a_extra;
    blockSize = a_blockSize;
    alignment = a_alignment;
    unk40 = 0;
    unk48 = 0;
    unk68 = 0;
    unk60 = 0;
    unk10 = 0;
    std::uint64_t aligned = a_alignment;
    if (a_size >= a_alignment) {
        aligned = (a_size + a_alignment - 1) & ~(a_alignment - 1);
    }
    alignedSize = aligned;
    blockCount = a_blockSize / aligned;
}
