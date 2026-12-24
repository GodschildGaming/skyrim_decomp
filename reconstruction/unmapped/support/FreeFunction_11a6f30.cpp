// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0x11a16a0 (leaves/ValueChecks); fields, callees and constants from this function's own listing.
// 0x11a6f30 Function11a6f30
// CI hash: 0x11a6f30 ?Function11a6f30@@YAPEAXPEBUContext11971a0@@@Z
// Adapted bodies: the compared body, from its twin 0x11a16a0 (leaves/ValueChecks)
#include "FreeFunction_11a6f30.h"

// Returns the value at 420 of the context, or null when there is no context.
void* Function11a6f30(const Context11971a0* a_context)
{
    if (!a_context) {
        return nullptr;
    }
    return a_context->unk420;
}
