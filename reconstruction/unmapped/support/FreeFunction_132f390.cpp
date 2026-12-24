// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x132f390 Function132f390
// Adapted bodies: none.
#include "FreeFunction_132f390.h"

// Notify the acquired destination's listener and release the acquisition.
void Function132f390(void* owner, void* input, unsigned id, void* context)
{
    Prepare132f390(owner, input, context);
    if (auto* source = Acquire132f390(owner)) {
        auto* destination = static_cast<Destination132f390*>(
            DynamicCast132f390(source, 0, &sourceType132f390, &destinationType132f390, 0));
        if (destination && destination->listener) {
            auto* listener = destination->listener;
            void* sender = owner;
            unsigned event = id;
            listener->methods->notify(listener, &event, &sender);
        }
        Release132f390(owner);
    }
}
