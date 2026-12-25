// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9a0a10 Function9a0a10
// Adapted bodies: none
#include "FreeFunction_9a0a10.h"

// Forward g_arg9a0a10 to Slot56 on g_obj9a0a10 when g_arg9a0a10 is non-null.
void Function9a0a10()
{
    void* arg = g_arg9a0a10;
    if (arg != nullptr) {
        g_obj9a0a10->Slot56(arg);
    }
}
