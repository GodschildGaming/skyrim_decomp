// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133540 Function133540
// Adapted bodies: none.
#include "FreeFunction_133540.h"

// Install the dispatch table and make the inline copy the active object.
void Function133540(Wrapper133540* out, const Capture133540* source)
{
    out->dispatch = g_dispatch133540;
    out->capture.first = source->first;
    out->capture.flags[0] = source->flags[0];
    out->capture.flags[1] = source->flags[1];
    out->capture.flags[2] = source->flags[2];
    out->capture.last = source->last;
    out->active = out;
}
