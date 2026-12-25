// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11b3f30 Function11b3f30
// Adapted bodies: none
#include "FreeFunction_11b3f30.h"

// Promotes pending20 to active18 when active18 is empty and signals its handle.
void Function11b3f30(Owner_11b3f30* a_owner)
{
    if (!a_owner->active18 && a_owner->pending20) {
        Node_11b3f30* const node = a_owner->pending20;
        a_owner->active18 = node;
        a_owner->pending20 = nullptr;
        Signal_17c9290(node->handle00, 0u);
    }
}
