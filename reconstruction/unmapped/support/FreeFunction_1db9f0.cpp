// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1db9f0 Function1db9f0
// Adapted bodies: none
#include "FreeFunction_1db9f0.h"

// Returns the target object's name when attached, or g_emptyStr1db9f0 otherwise.
const char* Function1db9f0(const Holder1db9f0* holder)
{
    if (holder->target08 != nullptr)
    {
        return holder->target08->GetName();
    }
    return g_emptyStr1db9f0;
}
