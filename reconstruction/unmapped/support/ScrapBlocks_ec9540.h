// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ScrapBlocks_ec9540, ScrapHeap_ec9540, Deallocatecdfc60, a_block, firstBlock, heap, secondBlock, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// The heap that both blocks come from.
class ScrapHeap_ec9540
{
public:
    void Deallocatecdfc60(void* a_block);  // callee at 0xcdfc60
};

// Holds two blocks of one heap; the second one is optional.
class ScrapBlocks_ec9540
{
public:
    ~ScrapBlocks_ec9540();

    std::uint8_t      unk00[0x28];  // 00
    void*             firstBlock;   // 28
    ScrapHeap_ec9540* heap;         // 30
    void*             secondBlock;  // 38
};
static_assert(offsetof(ScrapBlocks_ec9540, firstBlock) == 0x28, "first block offset");
static_assert(sizeof(ScrapBlocks_ec9540) == 0x40, "ScrapBlocks_ec9540 size");
