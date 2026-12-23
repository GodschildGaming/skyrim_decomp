// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1192d30 Function1192d30
// Adapted bodies: none.
#include "FreeFunction_1192d30.h"

// Visit each list entry and forward the collection count to the final handler.
void Function1192d30(Collection1192d30* collection, Visitor1192d30* visitor)
{
    for (auto* link = collection->head.next; link != &collection->head; link = link->next) {
        visitor->visit1192d30(3, 0, link, static_cast<Node1192d30*>(link)->value);
    }
    Finish1192d30(&collection->tail, visitor, collection->count, 0x83);
}
