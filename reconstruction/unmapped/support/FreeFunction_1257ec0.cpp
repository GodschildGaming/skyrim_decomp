// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1257ec0 Function1257ec0
// Adapted bodies: none.
#include "FreeFunction_1257ec0.h"

// Replace the callback by moving inline storage or taking ownership of a heap object.
void Function1257ec0(Owner_1257ec0* owner, Slot_1257ec0* source)
{
    auto& dest = owner->slot;
    if (&dest != source) {
        dest.reset();
        if (source->target) {
            if (static_cast<void*>(source->target) == source->storage) {
                dest.target = source->target->moveTo(dest.storage);
                source->reset();
            } else {
                dest.target = source->target;
                source->target = nullptr;
            }
        }
    }
}
