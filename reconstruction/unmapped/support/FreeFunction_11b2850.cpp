// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b2850 Function11b2850
// Adapted bodies: none
#include "FreeFunction_11b2850.h"

// Waits indefinitely on holder->handle when it is non-null.
void Function11b2850(Holder11b2850* holder)
{
    // NOTE: original function does not check holder for null.
    void* handle = holder->handle;
    if (handle != nullptr) {
        g_waitFn11b2850(handle, 0xFFFFFFFFu);
    }
}
