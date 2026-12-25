// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5ec390 Function5ec390
// Adapted bodies: none.
#include "FreeFunction_5ec390.h"

// Destroy the records while promoting successive nodes into the embedded head.
void Function5ec390(Chain_5ec390* chain)
{
    while (chain && !empty_5ec390(&chain->head)) {
        auto& head = chain->head;
        delete head.record;
        auto next = head.next;
        if (next) {
            head.next = next->next;
            head.record = next->record;
            next->next = nullptr;
            delete next;
        } else {
            head.record = nullptr;
        }
    }
// BUG: The final tail reset assumes a non-null chain even when traversal was skipped.
    chain->tail = nullptr;
}
