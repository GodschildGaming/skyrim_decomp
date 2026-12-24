// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x403540 (bshavok/FreeFunction_403540); fields, callees and constants from this function's own listing.
// 0x11a2330 Function11a2330
// CI hash: 0x11a2330 ?Function11a2330@@YAPEAXPEBUContext11971a0@@@Z
// Adapted bodies: the compared body, from its twin 0x403540 (bshavok/FreeFunction_403540)
#include "FreeFunction_11a2330.h"

// Returns the value at 3E8 of the context, or null when there is no context.
void* Function11a2330(const Context11971a0* a_context)
{
    if (a_context) {
        return a_context->unk3E8;
    }
    return nullptr;
}
