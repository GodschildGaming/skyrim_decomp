// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122a30 Function122a30
// Adapted bodies: none.
#include "FreeFunction_122a30.h"

// Copy the captured fields and select the embedded object as active.
void Function122a30(Wrapper122a30* wrapper, const Capture122a30& source)
{
    wrapper->dispatch = g_dispatch122a30;
    wrapper->capture.first = source.first;
    wrapper->capture.flagA = source.flagA;
    wrapper->capture.flagB = source.flagB;
    wrapper->capture.flagC = source.flagC;
    wrapper->capture.last = source.last;
    wrapper->active = wrapper;
}
