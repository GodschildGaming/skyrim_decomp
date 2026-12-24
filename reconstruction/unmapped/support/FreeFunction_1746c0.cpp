// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1746c0 Function1746c0
// Adapted bodies: none.
#include "FreeFunction_1746c0.h"

// Copy the requested vector under lock, falling back to the default when absent.
void Function1746c0(Source_1746c0* source, Vector_1746c0* output)
{
    Guard_1746c0 guard(&source->lock);
    if (auto entry = Find_1746c0(source, 0xab)) {
        output->x = entry->value.x;
        output->y = entry->value.y;
        output->z = entry->value.z;
    } else {
        output->x = g_default_1746c0.x;
        output->y = g_default_1746c0.y;
        output->z = g_default_1746c0.z;
    }
}
