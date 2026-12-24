// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeb28a0 Functioneb28a0
// Adapted bodies: none.
#include "FreeFunction_eb28a0.h"

// Allocate a tagged block, copy its payload and set the initial flags.
void Functioneb28a0(Blockeb28a0** output, const void* source, int kind, unsigned tag, unsigned size, bool marked)
{
    unsigned total = size + sizeof(Blockeb28a0);
    if (g_stateeb28a0 != 2)
        Prepareeb28a0(&g_pooleb28a0, &g_stateeb28a0);
    auto* block = Allocateeb28a0(&g_pooleb28a0, total, 0, 0);
    block->tag = tag;
    Copyeb28a0(block + 1, size, source, size);
    block->flags = (((kind << 1) | (marked ? 1u : 0u)) << 15) | 1;
    *output = block;
}
