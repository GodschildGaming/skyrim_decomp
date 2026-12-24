// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x144980 Function144980
// Adapted bodies: none.
#include "FreeFunction_144980.h"

// Copy the captured fields and select the inline wrapper as the active object.
void Function144980(Wrapper144980* wrapper, const Capture144980* source)
{
    wrapper->dispatch = g_dispatch144980;
    wrapper->capture.first = source->first;
    wrapper->capture.flagA = source->flagA;
    wrapper->capture.flagB = source->flagB;
    wrapper->capture.flagC = source->flagC;
    wrapper->capture.last = source->last;
    wrapper->active = wrapper;
}
