// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd47d20 Functiond47d20
// Adapted bodies: none.
#include "FreeFunction_d47d20.h"

// Try the initial value and then follow related entries until one succeeds.
bool Functiond47d20(List_d47d20* list, void* first, void* arg, void* context)
{
    if (Try_d47d20(first, arg, context, 0))
        return true;

    void* current = first;
    for (auto node = list->head.next; node != &list->head; node = node->next) {
        if (node->value != first && Related_d47d20(node->value, current)) {
            if (Try_d47d20(node->value, arg, context, 0))
                return true;
            current = node->value;
        }
    }
    return false;
}
