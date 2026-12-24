// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130480 Function130480
// Adapted bodies: none.
#include "FreeFunction_130480.h"

// Copy the captured fields and select the inline wrapper as the active object.
void Function130480(Wrapper130480* wrapper, const Capture130480* source)
{
    wrapper->dispatch = g_dispatch130480;
    wrapper->capture.first = source->first;
    wrapper->capture.flagA = source->flagA;
    wrapper->capture.flagB = source->flagB;
    wrapper->capture.flagC = source->flagC;
    wrapper->capture.last = source->last;
    wrapper->active = wrapper;
}
