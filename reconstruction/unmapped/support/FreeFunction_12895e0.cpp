// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12895e0 Function12895e0
// Adapted bodies: none.
#include "FreeFunction_12895e0.h"

// Destroy both entry arrays and then release the base state.
void Function12895e0(Tables12895e0* tables)
{
    tables->~Tables12895e0();
}
