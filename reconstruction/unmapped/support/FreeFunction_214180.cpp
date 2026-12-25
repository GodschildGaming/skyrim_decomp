// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x214180 Function214180
// Adapted bodies: none.
#include "FreeFunction_214180.h"

static inline void reset214180(void** slots)
{
    slots[0] = nullptr;
    slots[1] = nullptr;
    slots[2] = nullptr;
    slots[3] = nullptr;
    slots[4] = nullptr;
    slots[5] = nullptr;
    slots[6] = nullptr;
    slots[7] = nullptr;
}

// Optionally prepare the context, reset its slots and notify the listener after setup.
void Function214180(Context214180* context, void* source, bool prepare, bool option)
{
    if (prepare && g_enabled214180 && !g_pending214180)
        prepare214180(context);

    reset214180(context->slots);
    setup214180(context, source, context->slots, option, nullptr);
    if (g_notify214180)
        notify214180(listener214180());
}
