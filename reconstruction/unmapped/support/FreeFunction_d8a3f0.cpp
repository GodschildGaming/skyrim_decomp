// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8a3f0 Functiond8a3f0
// CI hash: 0xd8a3f0 ?Functiond8a3f0@@YAXPEAUContextd8a3f0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d8a3f0.h"

// Look up a nonnegative argument on a type-four object and store the numeric result.
void Functiond8a3f0(Contextd8a3f0* context)
{
    if (!context->object || context->object->kind() != 4)
        return;

    auto* object = context->object;
    if (context->count < 1)
        return;
    int key = Convertd8a3f0(Argumentd8a3f0(context, 0), context->arguments);
    if (key < 0) {
        Stored8a3f0(context->result, g_failured8a3f0);
        return;
    }
// BUG: A cleared object after the type check leaves an invalid fallback address.
    auto* record = static_cast<Recordd8a3f0*>(object);
    unsigned value = Findd8a3f0(record->lookup, key);
    auto* result = context->result;
    if (value != ~0u)
        Stored8a3f0(result, static_cast<double>(value));
    else
        Stored8a3f0(result, g_failured8a3f0);
}
