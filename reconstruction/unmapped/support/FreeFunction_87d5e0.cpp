// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x87d5e0 Function87d5e0
// Adapted bodies: none.
#include "FreeFunction_87d5e0.h"

// Initialize an arena node and preserve the previous head in the next allocation.
void Function87d5e0(void*, Arena87d5e0* arena, void* value)
{
    Handle87d5e0 node;
    arena->Reserve87d5e0(&node, sizeof(Node87d5e0));
    auto offset = node.offset;
    auto* entry = reinterpret_cast<Node87d5e0*>(arena->storage + offset);
    entry->second = nullptr;
    auto* target = node.owner ? reinterpret_cast<Node87d5e0*>(&node.owner->storage[offset]) : nullptr;
    Initialize87d5e0(target, value);
    auto previous = arena->head;
    Handle87d5e0 storage;
    auto& link = *arena->Reserve87d5e0(&storage, sizeof(Handle87d5e0));
    auto* slot = link.owner ? reinterpret_cast<Handle87d5e0*>(&link.owner->storage[link.offset]) : nullptr;
// NOTE: Link reservation must succeed before storing the previous head.
    *slot = previous;
    arena->head = node;
}
