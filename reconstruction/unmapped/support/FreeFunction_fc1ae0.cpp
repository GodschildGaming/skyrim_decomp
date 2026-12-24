// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfc1ae0 Functionfc1ae0
// CI hash: 0xfc1ae0 ?Functionfc1ae0@@YAXPEBUObjectfc1ae0@@PEAU1@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_fc1ae0.h"
#include <intrin.h>

// Copy the object fields and replace the destination child with a retained clone.
void Functionfc1ae0(const Objectfc1ae0* source, Objectfc1ae0* destination, void* context)
{
    CopyBasefc1ae0(source, destination, context);
    destination->value = source->value;
    destination->mode = source->mode;
    destination->flags = source->flags;
    if (source->child) {
        auto* replacement = source->child->operations->clone(source->child, context);
        auto* previous = destination->child;
        if (previous != replacement) {
            if (replacement) {
// Retain the replacement before publishing it.
                _InterlockedIncrement(&replacement->references);
            }
            destination->child = replacement;
            if (previous) {
// Release the previous reference atomically.
                const long count = _InterlockedDecrement(&previous->references);
                if (!count)
                    previous->operations->destroy(previous);
            }
        }
    }
}
