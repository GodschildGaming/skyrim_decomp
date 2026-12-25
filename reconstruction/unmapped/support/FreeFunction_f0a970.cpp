// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf0a970 Functionf0a970
// Adapted bodies: none.
#include "FreeFunction_f0a970.h"

// Copy shared state and resolve both resource links in the destination context.
void Functionf0a970(Object_f0a970* source, Object_f0a970* target, void* context)
{
    target->ops->setValue(target, source->value);
    CopyBase_f0a970(source, target, context);
    if (source->secondary) {
        auto replacement = Resolve_f0a970(source->secondary, context);
        auto previous = target->secondary;
        if (previous != replacement) {
            if (replacement) {
// Retain the incoming resource before publishing it.
                _InterlockedIncrement(&replacement->refs);
            }
            target->secondary = replacement;
            if (previous) {
// Release the old resource exactly once.
                const long remaining = _InterlockedDecrement(&previous->refs);
                if (!remaining)
                    previous->ops->destroy(previous);
            }
        }
    }
    if (source->primary)
        target->ops->setPrimary(target, Resolve_f0a970(source->primary, context));
}
