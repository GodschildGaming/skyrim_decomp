// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1332d0 Function1332d0
// Adapted bodies: none.
#include "FreeFunction_1332d0.h"

// Copy the captured fields and select the embedded object as active.
void Function1332d0(Wrapper1332d0* wrapper, const Capture1332d0& source)
{
    wrapper->dispatch = g_dispatch1332d0;
    wrapper->capture.first = source.first;
    wrapper->capture.flagA = source.flagA;
    wrapper->capture.flagB = source.flagB;
    wrapper->capture.flagC = source.flagC;
    wrapper->capture.last = source.last;
    wrapper->active = wrapper;
}
