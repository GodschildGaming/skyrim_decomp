// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe18bb0 Functione18bb0
// CI hash: 0xe18bb0 ?Functione18bb0@@YAPEAUOwner_e18bb0@@PEAU1@I@Z
// Adapted bodies: none.
#include "FreeFunction_e18bb0.h"

// Release shared state and optionally free the owner using the selected allocator.
Owner_e18bb0* Functione18bb0(Owner_e18bb0* owner, unsigned flags)
{
    auto* shared = reinterpret_cast<Shared_e18bb0*>(owner->tagged & ~std::uintptr_t{3});
// Release the shared allocation on the last reference.
    if (_InterlockedExchangeAdd(&shared->references, -1) == 1)
        g_allocator_e18bb0->methods->release(g_allocator_e18bb0, shared);

    if (owner->payload)
        Drop_e18bb0(owner->payload);
    Cleanup_e18bb0(owner);
    if (flags & 1) {
        if (!(flags & 4))
            g_allocator_e18bb0->methods->release(g_allocator_e18bb0, owner);
        else
            Free_e18bb0(owner, 40);
    }
    return owner;
}
