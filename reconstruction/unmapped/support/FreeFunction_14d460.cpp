// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14d460 Function14d460
// CI hash: 0x14d460 Function14d460
// Adapted bodies: none.
#include "FreeFunction_14d460.h"

// Destroy the list contents and free all nodes after the embedded head.
extern "C" void Function14d460()
{
    for (Node14d460* node = &g_head14d460; node && node->item; node = node->next)
        delete node->item;

    Node14d460* current = g_head14d460.next;
    while (current) {
        Node14d460* next = current->next;
        current->next = nullptr;
        delete g_head14d460.next;
        g_head14d460.next = next;
        current = next;
    }
    g_head14d460.item = nullptr;
}
