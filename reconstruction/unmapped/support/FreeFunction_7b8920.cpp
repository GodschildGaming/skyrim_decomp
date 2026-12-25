// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7b8920 Function7b8920
// Adapted bodies: none.

#include "FreeFunction_7b8920.h"

// Configure the owner and apply the handler name or its fallback.
void Function7b8920(Owner7b8920* owner, Source7b8920* source)
{
    auto* value = source->ops->get(source);
    auto* record = lookup7b8920(value);
    if (special7b8920(value))
        setup7b8920(owner->data, source);
    else
        configure7b8920(owner->data, source, &record->data);

    if (auto* handler = owner->handler) {
        apply7b8920(source, *handler->ops->name(handler), 0);
        owner->handler->ops->notify(owner->handler, source, owner);
    } else {
        apply7b8920(source, fallback7b8920, 0);
    }
}
