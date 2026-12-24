// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1327e0 Function1327e0
// Adapted bodies: none.
#include "FreeFunction_1327e0.h"

// Copy the capture and mark the inline wrapper as active.
void Function1327e0(Wrapper_1327e0* wrapper, const Capture_1327e0* source)
{
    wrapper->dispatch = g_dispatch_1327e0;
    wrapper->capture.first = source->first;
    wrapper->capture.flagA = source->flagA;
    wrapper->capture.flagB = source->flagB;
    wrapper->capture.flagC = source->flagC;
    wrapper->capture.last = source->last;
    wrapper->active = wrapper;
}
