// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x418620 Function418620
// Adapted bodies: none.
#include "FreeFunction_418620.h"

// Break the link and release the held reference, destroying the object on final release.
void Function418620(Object418620*& slot)
{
    if (slot) {
        slot->link = nullptr;
        Object418620* held = slot;
        if (held) {
            slot = nullptr;
// Release one shared reference atomically.
            if (_InterlockedExchangeAdd(&held->references, -1) == 1)
                held->destroy418620();
        }
    }
}
