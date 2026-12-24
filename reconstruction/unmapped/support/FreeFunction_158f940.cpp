// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x158f940 Function158f940
// Adapted bodies: none.
#include "FreeFunction_158f940.h"

#include <intrin.h>

// Replace the item's link when enabled and release the previous reference.
void Function158f940(void* source, bool enabled)
{
    auto* item = Lookup_158f940(source);
    if (!item || !enabled)
        return;

    auto* link = g_factory_158f940->ops->create(g_factory_158f940, true);
    if (link)
        link->ops->attach(link, item);

    auto* old = item->link;
    if (old == link)
        return;
    if (link) {
// Retain the incoming shared link.
        _InterlockedIncrement(&link->references);
    }
    item->link = link;
// Drop the outgoing shared reference.
    if (old && _InterlockedExchangeAdd(&old->references, -1) == 1)
        old->ops->destroy(old);
}
