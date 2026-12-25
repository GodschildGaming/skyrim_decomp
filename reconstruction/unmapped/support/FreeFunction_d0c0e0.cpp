// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0c0e0 Functiond0c0e0
// Adapted bodies: none.
#include "FreeFunction_d0c0e0.h"

// Replace the stored value and retain a resolved reference for kind seven.
Ownerd0c0e0* Functiond0c0e0(Ownerd0c0e0* owner, const Sourced0c0e0* source)
{
    Assignd0c0e0(owner->state, source);
    if (owner->ref)
        Released0c0e0(owner->ref);
    if (source->kind == 7) {
        owner->ref = owner->context && source->value
            ? Resolved0c0e0(source->value, Contextd0c0e0(owner->context)) : nullptr;
// BUG: The original increments even when the reference is null.
        auto& count = owner->ref->count;
// The load and store are separate, so concurrent increments can be lost.
        count.store(count.load(std::memory_order_relaxed) + 1, std::memory_order_relaxed);
    } else {
        owner->ref = nullptr;
    }
    return owner;
}
