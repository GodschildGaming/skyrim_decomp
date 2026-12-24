// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7341d0 Function7341d0
// Adapted bodies: none.
#include "FreeFunction_7341d0.h"

// Remove inactive nodes and update the surviving nodes from the context.
void Function7341d0(Node_7341d0** head, Context_7341d0* context)
{
    auto** link = head;
    while (auto* node = *link) {
        if (!node->active) {
            *link = node->next;
            auto* item = node->item;
            if (item) {
// Only the last reference destroys the item.
                long count = _InterlockedDecrement(&item->refs);
                if (!count)
                    item->Destroy(1);
            }
            Free_7341d0(node, sizeof(*node));
        } else {
            Update_7341d0(node, Get_7341d0(&context->source));
            link = &node->next;
        }
    }
}
