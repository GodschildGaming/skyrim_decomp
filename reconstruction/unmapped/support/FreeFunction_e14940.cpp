// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe14940 Functione14940
// Adapted bodies: none.
#include "FreeFunction_e14940.h"

// Append a node, setting both endpoints when the list is empty.
void Functione14940(Liste14940* list, Nodee14940* node)
{
    if (list->tail) {
        node->previous = list->tail;
        list->tail->next = node;
        node->next = nullptr;
        list->tail = node;
    } else {
        node->previous = nullptr;
        node->next = nullptr;
        list->head = node;
        list->tail = node;
    }
}
