// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1562270 Function1562270
// Adapted bodies: none.
#include "FreeFunction_1562270.h"

// Send eligible item data before submitting the item to the receiver.
void Function1562270(Item1562270* item, Receiver1562270* receiver, bool complete, unsigned flags)
{
    if (receiver != defaultReceiver1562270) {
        if ((flags & 4) && !exempt1562270(item->kind))
            send1562270(receiver, lookup1562270(item), item->payload, complete);
        if (complete && lookup1562270(item))
            finish1562270(receiver, lookup1562270(item), item->payload);
    }
    receiver->table->submit(receiver, item, flags);
}
