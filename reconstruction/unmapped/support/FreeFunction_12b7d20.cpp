// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b7d20 Function12b7d20::Function12b7d20
// Adapted bodies: none.
#include "FreeFunction_12b7d20.h"

// Construct both state pairs and initialize the range as empty.
Function12b7d20::Function12b7d20(void* source)
    : owner(source), index(-1), mode(3), begin(nullptr), end(nullptr)
{
}
