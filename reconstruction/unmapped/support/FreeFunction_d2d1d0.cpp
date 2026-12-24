// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2d1d0 Functiond2d1d0
// Adapted bodies: none.
#include "FreeFunction_d2d1d0.h"

// Align the reader to a byte boundary and copy the requested block.
void Functiond2d1d0(Block_d2d1d0* block, Reader_d2d1d0* reader, unsigned length)
{
    if (reader->bitOffset)
        ++reader->position;
    reader->bitOffset = 0;

    block->data = allocator_d2d1d0->methods->requestStorage(allocator_d2d1d0, block, length, nullptr);
    std::memcpy(block->data, reader->data + reader->position, length);
    block->length = length;
    if (reader->bitOffset)
        ++reader->position;
    reader->position += length;
    reader->bitOffset = 0;
}
