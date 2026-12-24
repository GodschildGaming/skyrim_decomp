// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154c910 Function154c910
// Adapted bodies: none.
#include "FreeFunction_154c910.h"

// Copy three components into the mapped position in the output buffer.
void Function154c910(Output154c910* output, unsigned index, const Vector154c910* input)
{
    const Map154c910* map = g_map154c910;
    float* buffer = output->values;
    const unsigned offset = map->offsets[index];
    const float z = input->z;
    const float y = input->y;
    const float x = input->x;
    float* values = buffer + offset;
    values[0] = x;
    values[1] = y;
    values[2] = z;
}
