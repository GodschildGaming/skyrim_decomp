// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11a3ce0 Function11a3ce0
// CI hash: 0x11a3ce0 ?Function11a3ce0@@YAPEAUNode11a3ce0@@PEAU1@PEAX01I1@Z
// Adapted bodies: none.
#include "FreeFunction_11a3ce0.h"

// Insert a node after its predecessor and initialize its payload.
Node11a3ce0* Function11a3ce0(Node11a3ce0* node, void*, Node11a3ce0* previous, void* owner, unsigned tag, void* payload)
{
    node->next = previous->next;
    node->previous = previous;
    previous->next->previous = node;
    previous->next = node;
    node->tag = tag;
    node->payload = payload;
    node->owner = owner;
    return node;
}
