// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x42b430 Function42b430
// Adapted bodies: none.
#include "FreeFunction_42b430.h"

#include <intrin.h>

// Release both shared resources and optionally free their owner.
Owner42b430* Function42b430(Owner42b430* owner, unsigned options)
{
    auto shared = owner->shared42b430;
// Only the final reference releases the payload.
    if (shared && _InterlockedExchangeAdd(&shared->references42b430, -1) == 1) {
        dispose42b430(shared->payload42b430);
        release42b430(&shared->token42b430);
        free42b430(shared, sizeof(*shared));
    }
    if (auto object = owner->object42b430) {
        unsigned current = object->flags42b430;
        unsigned old;
        unsigned next;
        do {
            old = current;
            next = old - 0x1000;
// Preserve concurrent changes to packed flags.
            current = _InterlockedCompareExchange(&object->flags42b430, next, old);
        } while (current != old);
        if (!(next & 0xfffff000))
            object->destroy42b430(1);
    }
    if (options & 1)
        free42b430(owner, sizeof(*owner));
    return owner;
}
