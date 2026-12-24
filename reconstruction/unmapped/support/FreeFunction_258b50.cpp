// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x258b50 Function258b50
// Adapted bodies: none.
#include "FreeFunction_258b50.h"

// Move a matching value down one position while keeping the head embedded.
void Function258b50(List_258b50* list, void* value)
{
    Node_258b50* previous = nullptr;
    Node_258b50* current = list;
    if (!value || list->count < 2)
        return;

    auto* found = &static_cast<Node_258b50&>(*list);
    while (found && found->value != value)
        found = found->next;
    if (!found)
        return;

// NOTE: The first search establishes that the value is present.
    auto* next = current->next;
    while (current) {
        if (current->value == value)
            break;
        previous = current;
        current = next;
        next = current->next;
    }
    if (!current || !next)
        return;
    if (previous) {
        previous->next = current->next;
        current->next = next->next;
        next->next = current;
    } else {
        auto* other = next->value;
        auto* first = current->value;
        if (other)
            current->value = other;
        if (first)
            next->value = first;
    }
}
