// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd6cd40 Functiond6cd40
// Adapted bodies: none.
#include "FreeFunction_d6cd40.h"

// Append a newly initialized item or a null entry if allocation fails.
void Functiond6cd40(Ownerd6cd40* owner, void* source)
{
    unsigned tag = 0x143;
    void* storage = (*allocatord6cd40)->requestStorage(allocatord6cd40, owner, 32, &tag);
    void* item = storage ? initialized6cd40(storage, source) : nullptr;
    auto& list = owner->list;
    const auto next = list.count + 1;
    if (next < list.count) {
        if (next < list.capacity / 2)
            resized6cd40(&list, &list, next);
    } else if (next >= list.capacity) {
        resized6cd40(&list, &list, next + next / 4);
    }
    list.count = next;
// NOTE: Appending requires a representable nonzero count.
    list.entries[next - 1] = item;
}
