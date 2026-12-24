// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x142250 Function142250
// Adapted bodies: none.
#include "FreeFunction_142250.h"

// Copy the captured fields and select the embedded object as active.
void Function142250(Wrapper142250* wrapper, const Capture142250& source)
{
    wrapper->dispatch = g_dispatch142250;
    wrapper->capture.first = source.first;
    wrapper->capture.flagA = source.flagA;
    wrapper->capture.flagB = source.flagB;
    wrapper->capture.flagC = source.flagC;
    wrapper->capture.last = source.last;
    wrapper->active = wrapper;
}
