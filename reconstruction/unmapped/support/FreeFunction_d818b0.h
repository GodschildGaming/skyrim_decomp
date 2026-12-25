// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond818b0, Arenad818b0, Blockd818b0, Heapd818b0, Opsd818b0, previous, slots, requestBlock, ops, cursor, remaining, blocks, heap, acquired818b0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Blockd818b0 {
    Blockd818b0* previous;
};

struct Heapd818b0;
struct Opsd818b0 {
    void* slots[10];
    Blockd818b0* (*requestBlock)(Heapd818b0*, std::size_t, unsigned);
};

struct Heapd818b0 {
    Opsd818b0* ops;
};

struct Arenad818b0 {
    unsigned char* cursor;
    std::size_t remaining;
    Blockd818b0* blocks;
    Heapd818b0* heap;

    inline unsigned char* acquired818b0(std::size_t capacity)
    {
        auto block = heap->ops->requestBlock(heap, capacity + sizeof(Blockd818b0), 0);
        if (!block)
            return nullptr;
        block->previous = blocks;
        blocks = block;
        return reinterpret_cast<unsigned char*>(block + 1);
    }
};

void* Functiond818b0(Arenad818b0* arena, std::size_t size);
