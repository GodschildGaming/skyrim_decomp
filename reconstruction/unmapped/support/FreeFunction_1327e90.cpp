// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1327e90 Function1327e90
// Adapted bodies: none.
#include "FreeFunction_1327e90.h"

// Initialize the destination and use inline storage when the range is empty.
void Function1327e90(void* destination, void* input)
{
    Initialize_1327e90(destination, input);
    Build_1327e90(input).ApplyBuffer_1327e90(destination);
}
