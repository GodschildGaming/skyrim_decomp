// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x141c60 Function141c60
// CI hash: 0x141c60 ?Function141c60@@YAXPEAUWrapper141c60@@PEBUCapture141c60@@@Z
// Adapted bodies: none.
#include "FreeFunction_141c60.h"

// Copy the captured values into inline storage and select it as the active wrapper.
void Function141c60(Wrapper141c60* wrapper, const Capture141c60* source)
{
    wrapper->table = g_table141c60;
    wrapper->capture.context = source->context;
    wrapper->capture.first = source->first;
    wrapper->capture.second = source->second;
    wrapper->capture.third = source->third;
    wrapper->capture.payload = source->payload;
    wrapper->active = wrapper;
}
