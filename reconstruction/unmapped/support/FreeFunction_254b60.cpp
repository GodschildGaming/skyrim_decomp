// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x254b60 Function254b60
// CI hash: 0x254b60 ?Function254b60@@YAXPEAUList_254b60@@@Z
// Adapted bodies: none.
#include "FreeFunction_254b60.h"

// Drain the list and destroy items when the list owns them.
void Function254b60(List_254b60* list)
{
    while (auto* item = list->head) {
        if (auto* node = list->tail) {
            list->tail = node->next;
            list->head = node->value;
            node->next = nullptr;
            delete node;
        } else {
            list->head = nullptr;
        }
        if (list->ownsItems)
            delete item;
    }
    list->count = 0;
}
