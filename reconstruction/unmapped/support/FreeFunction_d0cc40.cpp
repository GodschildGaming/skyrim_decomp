// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0cc40 Functiond0cc40
// Adapted bodies: none.
#include "FreeFunction_d0cc40.h"

// Replace the value with a resolved object or a default selected by range.
void Functiond0cc40(Valued0cc40* value, Contextd0cc40* context, unsigned selector)
{
    Objectd0cc40* object;
    if (value->kind == 0 || value->kind == 10) {
        auto table = context->table;
        object = selector - 1 <= 5 ? table->primary : table->fallback;
        ++object->references;
    } else {
        Objectd0cc40* result;
        resolved0cc40(value, &result, context, -1, false);
        object = result;
    }
    cleard0cc40(value);
    value->kind = 5;
    value->object = object;
    ++object->references;
    if (--object->references == 0)
        destroyd0cc40(object);
}
