// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x55def0 Function55def0
// Adapted bodies: none.
#include "FreeFunction_55def0.h"

// Replace the retained object and update its link from the source identifier.
void Function55def0(Object_55def0** slot, void* source)
{
    auto next = Resolve_55def0(source);
    auto previous = *slot;
    if (previous != next) {
        if (next) {
// Retain before publishing the replacement.
            _InterlockedIncrement(&next->refs);
        }
        *slot = next;
// Destroy only on the final release.
        if (previous && _InterlockedExchangeAdd(&previous->refs, -1) == 1)
            previous->ops->destroy(previous);
    }

    unsigned id = 0;
    ReadId_55def0(source, &id);
    auto link = Cast_55def0(Lookup_55def0(id), 0, g_from_55def0, g_to_55def0, 0);
    if (*slot)
        (*slot)->link = link;
}
