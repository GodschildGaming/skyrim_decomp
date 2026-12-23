// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaafc0 Functioneaafc0
// Adapted bodies: none.
#include "FreeFunction_eaafc0.h"

// Reset both subobjects and release the two backing buffers.
void Functioneaafc0(Recordeaafc0* record)
{
    resetFirsteaafc0(record->first);
    resetSecondeaafc0(record->second);
    record->buffers[0].clear();
    record->buffers[1].clear();
}
