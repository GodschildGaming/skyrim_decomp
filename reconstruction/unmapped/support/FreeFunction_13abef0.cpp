// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13abef0 Function13abef0
// Adapted bodies: none.
#include "FreeFunction_13abef0.h"

// Transfer the callback to a ready channel or release it on return.
void Function13abef0(Channel13abef0* channel, Callback13abef0 callback)
{
// NOTE: The channel must have a preceding control slot.
    if (!Ready13abef0(channel - 1)) {
        return;
    }
    Submit13abef0(channel, static_cast<Callback13abef0&&>(callback));
}
