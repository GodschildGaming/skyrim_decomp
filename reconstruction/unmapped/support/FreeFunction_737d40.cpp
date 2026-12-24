// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x737d40 Function737d40
// Adapted bodies: none.
#include "FreeFunction_737d40.h"

// Process the current item and drain pending nodes, including any added during processing.
void Function737d40()
{
    Node737d40* node = g_pending737d40;
    while (node || g_current737d40) {
// NOTE: A pending node requires a live current item.
        g_current737d40->dispatch->process(g_current737d40);

        node = g_pending737d40;
        if (node) {
            g_pending737d40 = node->next;
            g_current737d40 = node->item;
            node->next = nullptr;
            delete node;
            node = g_pending737d40;
        } else {
            g_current737d40 = nullptr;
        }
    }
}
