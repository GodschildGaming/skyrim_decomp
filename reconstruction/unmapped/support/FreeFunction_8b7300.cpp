// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8b7300 Function8b7300
// Adapted bodies: none.
#include "FreeFunction_8b7300.h"

// Initialize a new arena node and save the previous head before replacing it.
void Function8b7300(void*, Arena_8b7300* arena, void* value)
{
    Handle_8b7300 handle;
    reserve_8b7300(arena, &handle, sizeof(Node_8b7300));
    auto* base = arena->base;
    auto offset = handle.offset;
    auto* node = reinterpret_cast<Node_8b7300*>(&base[offset]);
    node->first = nullptr;
    node->second = nullptr;
    initialize_8b7300(handle.owner ? reinterpret_cast<Node_8b7300*>(&handle.owner->base[offset]) : nullptr, value);

    Handle_8b7300 previous = arena->head;
    Handle_8b7300 link;
    auto* result = reserve_8b7300(arena, &link, sizeof(Handle_8b7300));
// NOTE: A successful reservation must supply an owner for the link.
    auto* slot = result->owner ? reinterpret_cast<Handle_8b7300*>(&result->owner->base[result->offset]) : nullptr;
    *slot = previous;
    arena->head = handle;
}
