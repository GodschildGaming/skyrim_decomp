// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x155fd0 Function155fd0
// Adapted bodies: none
#include "FreeFunction_155fd0.h"

// Replaces item00 with nextItem and clears value08 when the prior item has kind1A != 0x0B.
void Function155fd0(Holder155fd0* holder, Item155fd0* nextItem)
{
    const Item155fd0* prev = holder->item00;
    if (prev != nullptr)
    {
        if (prev->kind1A == 0x0Bu)
        {
            holder->item00 = nextItem;
            return;
        }
        holder->item00 = nextItem;
        holder->value08 = 0u;
        return;
    }
    holder->item00 = nextItem;
}
