// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x130920 Function130920
// Adapted bodies: none.
#include "FreeFunction_130920.h"

// Copy the capture and mark the inline wrapper as active.
void Function130920(Wrapper_130920* wrapper, const Capture_130920* source)
{
    wrapper->dispatch = dispatch_130920;
    wrapper->capture.context = source->context;
    wrapper->capture.first = source->first;
    wrapper->capture.second = source->second;
    wrapper->capture.third = source->third;
    wrapper->capture.data = source->data;
    wrapper->active = wrapper;
}
