// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x36c9d0 Function36c9d0
// Adapted bodies: none.
#include "FreeFunction_36c9d0.h"

// Follow the parent chain to test membership in the requested type.
static inline bool IsCompatible36c9d0(Object36c9d0* object)
{
    for (auto type = object->GetType36c9d0(); type; type = type->parent36c9d0) {
        if (type == &target36c9d0)
            return true;
    }
    return false;
}

// Update a compatible object and forward the value to its current receiver.
void Function36c9d0(Context36c9d0* context, const Input36c9d0* input)
{
    Object36c9d0* object = context->object36c9d0;
    if (!object)
        return;

    Object36c9d0* selected = IsCompatible36c9d0(object) ? object : nullptr;
    if (!selected || !selected->state36c9d0)
        return;

    Update36c9d0(selected->state36c9d0, input->value36c9d0);
    if (selected->state36c9d0) {
        Receiver36c9d0* receiver = Lookup36c9d0(selected->state36c9d0);
        if (receiver)
            receiver->Apply36c9d0(input->value36c9d0);
    }
}
