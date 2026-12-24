// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4a2c50 Function4a2c50
// Adapted bodies: none.
#include "FreeFunction_4a2c50.h"

// Detach and delete each node before clearing the list size.
void Function4a2c50(List4a2c50* list)
{
    while (list->head) {
        auto* next = list->head->next;
        list->head->next = nullptr;
        delete list->head;
        list->head = next;
    }
    list->size = 0;
}
