// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f1f0 Function13f1f0
// Adapted bodies: none.
#include "FreeFunction_13f1f0.h"

// Copy the capture and mark the inline wrapper as active.
void Function13f1f0(Wrapper_13f1f0* wrapper, const Capture_13f1f0* source)
{
    wrapper->dispatch = dispatch_13f1f0;
    wrapper->capture.context = source->context;
    wrapper->capture.first = source->first;
    wrapper->capture.second = source->second;
    wrapper->capture.third = source->third;
    wrapper->capture.data = source->data;
    wrapper->active = wrapper;
}
