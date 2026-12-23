// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ae630 Function3ae630
// Adapted bodies: none.
#include "FreeFunction_3ae630.h"

// Format an object name or the label of an indexed entry.
void Function3ae630(const Value3ae630* value, void* output)
{
    if (!value->kind) {
        auto object = value->object;
        if (object)
            format3ae630(output, g_format3ae630, object->methods->name(object));
        else
            format3ae630(output, g_format3ae630, g_empty3ae630);
    } else {
        format3ae630(output, g_indexFormat3ae630, g_entries3ae630[value->index].name);
    }
}
