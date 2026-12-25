// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x258810 Function258810
// Adapted bodies: none.
#include "FreeFunction_258810.h"

// Append a non-null value, reusing the tail if it is empty.
bool Function258810(List258810* list, void* value)
{
    if (!value)
        return false;
    auto* tail = &list->head;
    while (tail->next)
        tail = tail->next;
    if (tail->value) {
        tail->next = new Node258810(value);
    } else {
        tail->value = value;
    }
// NOTE: The count advances even when allocation fails.
    ++list->count;
    return true;
}
