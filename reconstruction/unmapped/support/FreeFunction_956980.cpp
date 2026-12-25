// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x956980 Function956980
// Adapted bodies: none
#include "FreeFunction_956980.h"

// Removes all elements from the object interface, deletes each tracked item, and clears the array size.
void Function956980(Owner956980* a_self)
{
    a_self->obj20->RemoveElements(a_self->unk30, 0, -1);

    if (a_self->items.size != 0) {
        Item956980** it = a_self->items.data;
        Item956980** end = it + a_self->items.size;
        for (; it != end; ++it) {
            delete *it;
        }
    }

    if (a_self->items.data) {
        a_self->items.size = 0;
    }
}
