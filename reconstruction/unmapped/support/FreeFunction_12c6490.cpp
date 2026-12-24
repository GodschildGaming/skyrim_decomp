// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12c6490 Function12c6490
// Adapted bodies: none.
#include "FreeFunction_12c6490.h"

// Notify the listener when present and release the acquired object.
void Function12c6490(void* source, void* input, unsigned code, void* context)
{
    Begin_12c6490(source, input, context);
    if (auto* object = Acquire_12c6490(source)) {
        auto* derived = static_cast<Derived_12c6490*>(
            Cast_12c6490(object, 0, BaseType_12c6490, DerivedType_12c6490, 0));
        if (derived && derived->listener) {
            auto* listener = derived->listener;
            auto* sender = source;
            unsigned event = code;
            (*listener)->Notify_12c6490(listener, &event, &sender);
        }
        Release_12c6490(source);
    }
}
