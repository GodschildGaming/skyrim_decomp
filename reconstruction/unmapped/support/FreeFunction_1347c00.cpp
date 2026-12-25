// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1347c00 Function1347c00
// Adapted bodies: none.
#include "FreeFunction_1347c00.h"

// Close and destroy all items in the array, free the buffer, and clear the owner fields.
void Function1347c00(Owner1347c00* a_self)
{
    for (std::size_t index = 0; index < a_self->count; ++index)
    {
        CloseItem1347c00(&a_self->items[index]);
    }

    Item1347c00* items = a_self->items;
    if (items != nullptr)
    {
        std::size_t remaining = a_self->count;
        if (remaining != 0)
        {
            Item1347c00* current = items;
            do
            {
                if (current != nullptr)
                {
                    DestroyItem1347c00(current);
                }
                ++current;
                --remaining;
            } while (remaining != 0);
        }
        if (g_allocMgr1347c00 != nullptr && g_freeFn1347c00 != nullptr)
        {
            g_freeFn1347c00(items);
        }
    }

    a_self->items = nullptr;
    a_self->count = 0;
}
