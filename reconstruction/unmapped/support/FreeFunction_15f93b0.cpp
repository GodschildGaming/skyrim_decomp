// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f93b0 Function15f93b0
// Adapted bodies: none.
#include "FreeFunction_15f93b0.h"

// Detach and destroy the indexed object, then close the gap in the slot list.
bool Function15f93b0(List15f93b0* list, unsigned index)
{
    if (index >= static_cast<std::size_t>(list->end - list->begin))
        return false;

    if (auto* object = list->begin[index]->object) {
        list->ops->detach15f93b0(list, object);
        delete list->begin[index]->object;
    }
    if (auto* removed = list->begin[index])
        delete removed;
    auto** slot = list->begin + index;
    auto** next = slot + 1;
    const auto bytes = reinterpret_cast<std::uintptr_t>(list->end) -
                       reinterpret_cast<std::uintptr_t>(next);
    std::memmove(slot, next, bytes);
    --list->end;
    return true;
}
