// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1304f0 Function1304f0
// Adapted bodies: none.
#include "FreeFunction_1304f0.h"

// Install the dispatch table and make the inline copy the active object.
void Function1304f0(Wrapper1304f0* out, const Capture1304f0* source)
{
    out->dispatch = g_dispatch1304f0;
    out->capture.first = source->first;
    out->capture.flags[0] = source->flags[0];
    out->capture.flags[1] = source->flags[1];
    out->capture.flags[2] = source->flags[2];
    out->capture.last = source->last;
    out->active = out;
}
