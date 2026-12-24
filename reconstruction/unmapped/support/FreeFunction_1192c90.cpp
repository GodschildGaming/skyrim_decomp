// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1192c90 Function1192c90
// Adapted bodies: none.
#include "FreeFunction_1192c90.h"

// Visit the linked nodes and optionally include the trailing storage.
void Function1192c90(State1192c90* state, Visitor1192c90* visitor, unsigned flags)
{
    if (flags & 4) {
        for (auto* link = state->head.next; link != &state->head; link = link->next) {
            auto* node = static_cast<Node1192c90*>(link);
            visitor->Visit(node, node->data, node->size, 4);
        }
        if (flags & 8) {
            VisitTail1192c90(state->data, visitor, state->tail, 5);
        }
    }
}
