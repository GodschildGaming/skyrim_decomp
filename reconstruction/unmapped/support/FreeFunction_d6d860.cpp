// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6d860 Functiond6d860
// CI hash: 0xd6d860 ?Functiond6d860@@YAXPEAUSlotsd6d860@@HPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_d6d860.h"

// Allocate a missing slot on demand before updating its contents.
void Functiond6d860(Slotsd6d860* list, int index, void* input)
{
    if (index < 0 || index >= list->count)
        return;

    list->dirty = false;
    if (!list->slots[index]) {
        unsigned tag = 0x143;
        auto* node = g_allocator_d6d860->table->requestStorage(g_allocator_d6d860, list, sizeof(Noded6d860), &tag);
        list->slots[index] = node ? new (node) Noded6d860 : nullptr;
    }
    Updated6d860(list->slots[index], input);
}
