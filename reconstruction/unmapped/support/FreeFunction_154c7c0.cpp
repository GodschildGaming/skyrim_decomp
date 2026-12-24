// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154c7c0 Function154c7c0
// Adapted bodies: none.
#include "FreeFunction_154c7c0.h"

// Copy three components to the mapped position in the buffer.
void Function154c7c0(Buffer_154c7c0* buffer, unsigned index, const float* input)
{
    const float z = input[2];
    const float y = input[1];
    const auto offset = g_offsets_154c7c0[64ULL + index];
    float* output = buffer->data + offset;
    const float x = input[0];
    output[0] = x;
    output[1] = y;
    output[2] = z;
}
