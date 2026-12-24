// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a3a0 Function11a3a0
// CI hash: 0x11a3a0 ?Function11a3a0@@YAXPEAUBounds11a3a0@@M@Z
// Adapted bodies: none.
#include "FreeFunction_11a3a0.h"

// Translate both vertical bounds by the same offset to preserve their separation.
void Function11a3a0(Bounds11a3a0* bounds, float position)
{
    const float delta = position - (bounds->top + bounds->bottom) * scale11a3a0;
    bounds->top += delta;
    bounds->bottom += delta;
}
