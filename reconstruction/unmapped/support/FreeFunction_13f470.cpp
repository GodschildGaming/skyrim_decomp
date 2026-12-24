// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f470 Function13f470
// Adapted bodies: none.
#include "FreeFunction_13f470.h"

// Copy the capture and mark the inline wrapper as active.
void Function13f470(Wrapper_13f470* wrapper, const Capture_13f470* source)
{
    wrapper->dispatch = g_dispatch_13f470;
    wrapper->capture.first = source->first;
    wrapper->capture.flagA = source->flagA;
    wrapper->capture.flagB = source->flagB;
    wrapper->capture.flagC = source->flagC;
    wrapper->capture.last = source->last;
    wrapper->active = wrapper;
}
