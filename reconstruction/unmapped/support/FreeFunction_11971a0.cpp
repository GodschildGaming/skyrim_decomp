// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a16a0 (leaves/ValueChecks); fields, callees and constants from this function's own listing.
// 0x11971a0 Function11971a0
// CI hash: 0x11971a0 ?Function11971a0@@YAPEAXPEBUContext11971a0@@@Z
// Adapted bodies: the compared body, from its twin 0x11a16a0 (leaves/ValueChecks)
#include "FreeFunction_11971a0.h"

// Returns the value at 128 of the context, or null when there is no context.
void* Function11971a0(const Context11971a0* a_context)
{
    if (!a_context) {
        return nullptr;
    }
    return a_context->unk128;
}
