// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8a7150 Function8a7150
// Adapted bodies: none.
#include "FreeFunction_8a7150.h"

// Start a new list, save its predecessor in the arena and finalize the change.
unsigned Function8a7150(void*, Arena8a7150* arena)
{
    {
        auto next = arena->reserve8a7150(8);
        *reinterpret_cast<void**>(&arena->data[next.offset]) = nullptr;
        auto previous = arena->head;
// NOTE: The caller must guarantee a valid reservation before storing the link.
        auto link = Arena8a7150::resolve8a7150(arena->reserve8a7150(sizeof(Link8a7150)));
        *link = previous;
        arena->head = next;
    }
    return finish8a7150(arena, 0);
}
