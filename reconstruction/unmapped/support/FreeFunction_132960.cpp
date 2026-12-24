// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x132960 Function132960
// Adapted bodies: none.
#include "FreeFunction_132960.h"

// Install the dispatch table and select the inline copy of the capture.
void Function132960(Wrapper132960* wrapper, const Capture132960& source)
{
    wrapper->dispatch = g_dispatch132960;
    wrapper->capture.context = source.context;
    wrapper->capture.first = source.first;
    wrapper->capture.second = source.second;
    wrapper->capture.third = source.third;
    wrapper->capture.payload = source.payload;
    wrapper->active = wrapper;
}
