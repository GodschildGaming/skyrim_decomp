// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x46bc90 Function46bc90
// Adapted bodies: none.
#include "FreeFunction_46bc90.h"

static inline unsigned Handle46bc90(Ref46bc90* ref)
{
    if (ref && !(ref->flags & 0x3ff))
        return g_invalid46bc90;
    unsigned result;
    Resolve46bc90(&result, ref);
    return result;
}

// Query near the target and consume the pending reference as a handle.
void Function46bc90(State46bc90* state, Target46bc90* target)
{
    Context46bc90 context{target, state->mode};
    Query46bc90(g_manager46bc90, target, g_radius46bc90, target->point, g_radius46bc90, Callback46bc90, &context);
    unsigned handle = Handle46bc90(g_pending46bc90);
    g_pending46bc90 = nullptr;
    state->handle = handle;
}
