// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe14720 Functione14720
// Adapted bodies: none.
#include "FreeFunction_e14720.h"

// Drain the queue under its lock and release each removed handle.
void Functione14720(Queuee14720** source)
{
    auto* queue = *source;
    locke14720(queue);
    auto* node = pope14720(queue);
    while (node) {
        releasee14720(node->handle);
        node = pope14720(queue);
    }
    unlocke14720(queue);
}
