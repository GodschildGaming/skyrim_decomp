// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x154c730 Function154c730
// Adapted bodies: none.
#include "FreeFunction_154c730.h"

// Store three components at the mapped float offset.
void Function154c730(Output154c730* output, unsigned index, float x, float y, float z)
{
    auto destination = output->values + g_mapping154c730->offsets[index];
    destination[0] = x;
    destination[1] = y;
    destination[2] = z;
}
