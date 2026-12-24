// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1418470 Function1418470
// Adapted bodies: none.
#include "FreeFunction_1418470.h"

// Return a pending block to its pool unless its index is invalid.
void Function1418470(Pending_1418470* pending)
{
    const auto index = pending->index;
    if (index == 0xffff)
        return;
    auto data = pending->data;
    if (!data)
        return;

    if (index != 0xfffe) {
        const auto second = pending->second;
        const auto first = pending->first;
        auto pool = GetPool_1418470(pending->owner);
        pool->ReturnEntry_1418470(index,
            first, second, data);
    } else {
        auto pool = GetPool_1418470(pending->owner);
        pool->ReturnBlock_1418470(data);
    }
    pending->data = nullptr;
}
