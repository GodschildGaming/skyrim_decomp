// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1612ac0 Function1612ac0
// Adapted bodies: none.
#include "FreeFunction_1612ac0.h"

// Detach and delete an indexed item, then close the gap in the list.
void Function1612ac0(List1612ac0* list, int index)
{
    if (index < 0 || index >= static_cast<std::size_t>(list->last - list->first))
        return;

    list->hooks->detach(list, list->first[index]);
    delete list->first[index];
    auto slot = list->first + index;
    auto next = slot + 1;
    auto bytes = reinterpret_cast<const char*>(list->last) - reinterpret_cast<const char*>(next);
    std::memmove(slot, next, bytes);
    --list->last;
}
