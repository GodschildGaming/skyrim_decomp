// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x25a220 Function25a220
// Adapted bodies: none
#include "FreeFunction_25a220.h"

#include <cfloat>

// Clears all nodes and owned items from self, then resets count and bounding extents to sentinel float limits.
void Function25a220(List_25a220* self)
{
    // NOTE: original function dereferences self without a null check.
    while (self->count > 0) {
        Item_25a220* item = self->head;
        Node_25a220* next = self->next;
        if (next != nullptr) {
            self->next = next->next;
            self->head = next->item;
            next->next = nullptr;
            delete next;
        } else {
            self->head = nullptr;
        }

        --self->count;
        if (item != nullptr && self->ownsItems) {
            delete item;
        }
    }

    self->count = 0;
    self->minY = FLT_MAX;
    self->minX = FLT_MAX;
    self->maxY = -FLT_MAX;
    self->maxX = -FLT_MAX;
}
