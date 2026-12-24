// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15798b0 Function15798b0
// CI hash: 0x15798b0 ?Function15798b0@@YAXPEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_15798b0.h"

// Queue a notification for special classes or update the mode before refreshing.
void Function15798b0(void* context, unsigned key)
{
    unsigned kind = Classify_15798b0(key);
    if (kind == 4 || kind == 5) {
        Notify_15798b0(queue_15798b0, 1, 85, 3, true);
    } else if (current_15798b0 != 3) {
        current_15798b0 = 3;
        if (previous_15798b0 != 3) {
            changes_15798b0 |= 4;
        } else {
            changes_15798b0 &= ~4u;
        }
    }
    Refresh_15798b0(context);
}
