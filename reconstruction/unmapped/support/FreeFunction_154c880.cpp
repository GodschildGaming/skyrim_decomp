// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154c880 Function154c880
// CI hash: 0x154c880 ?Function154c880@@YAXPEAUOutput154c880@@IMMM@Z
// Adapted bodies: none.
#include "FreeFunction_154c880.h"

// Store three components at the mapped starting position.
void Function154c880(Output154c880* output, unsigned index, float x, float y, float z)
{
    const std::uint64_t start = g_indexMap154c880->offsets[index];
    output->values[start] = x;
    output->values[start + 1] = y;
    output->values[start + 2] = z;
}
