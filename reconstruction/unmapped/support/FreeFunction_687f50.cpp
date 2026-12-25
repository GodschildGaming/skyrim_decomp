// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x687f50 Function687f50
// Adapted bodies: none
#include "FreeFunction_687f50.h"

// Forwards a_target and a_arg to Function2f1990 when a_target is non-null, or returns true otherwise.
bool Function687f50(void* a_arg, void* a_target)
{
    if (a_target) {
        return Function2f1990(a_target, a_arg);
    }
    return true;
}
