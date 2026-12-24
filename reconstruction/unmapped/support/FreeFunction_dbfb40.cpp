// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdbfb40 Functiondbfb40
// Adapted bodies: none.
#include "FreeFunction_dbfb40.h"

// Advance the packed counter and relink eligible nodes on rollover.
void Functiondbfb40(Ownerdbfb40* owner, Contextdbfb40* context)
{
    updatedbfb40(owner->state, context);
    auto* node = owner->node;
    if (node)
        ++node->flags;
    if (node && (node->flags & 0x70000000)) {
        node->flags &= ~0x70000000u;
        if (static_cast<unsigned char>(node->flags >> 27) & 1) {
            node->previous->next = node->next;
            node->next->previous = node->previous;
            node->previous = context->head->next->previous;
            node->next = context->head->next;
            context->head->next->previous = node;
            context->head->next = node;
        }
    }
    finishdbfb40(owner, context);
}
