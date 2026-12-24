// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b800 Function11b800
// Adapted bodies: none.
#include "FreeFunction_11b800.h"

// Copy the capture and mark the inline wrapper as active.
void Function11b800(Wrapper_11b800* wrapper, const Capture_11b800* source)
{
    wrapper->dispatch = g_dispatch_11b800;
    wrapper->capture.first = source->first;
    wrapper->capture.flagA = source->flagA;
    wrapper->capture.flagB = source->flagB;
    wrapper->capture.flagC = source->flagC;
    wrapper->capture.last = source->last;
    wrapper->active = wrapper;
}
