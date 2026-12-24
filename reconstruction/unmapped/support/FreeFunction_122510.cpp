// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122510 Function122510
// CI hash: 0x122510 ?Function122510@@YAXPEAUWrapper122510@@PEBUCapture122510@@@Z
// Adapted bodies: none.
#include "FreeFunction_122510.h"

// Copy the captured values into inline storage and select it as the active wrapper.
void Function122510(Wrapper122510* wrapper, const Capture122510* source)
{
    wrapper->table = g_table122510;
    wrapper->capture.context = source->context;
    wrapper->capture.first = source->first;
    wrapper->capture.second = source->second;
    wrapper->capture.third = source->third;
    wrapper->capture.payload = source->payload;
    wrapper->active = wrapper;
}
