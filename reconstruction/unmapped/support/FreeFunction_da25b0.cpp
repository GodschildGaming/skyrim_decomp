// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xda25b0 Functionda25b0
// Adapted bodies: none.
#include "FreeFunction_da25b0.h"

// Initialize the object and its secondary interface from the source context.
Objectda25b0* Functionda25b0(Objectda25b0* object, Sourceda25b0* source)
{
    Baseda25b0(object, source);
    object->table = Primaryda25b0;
    object->part = Secondaryda25b0;
    auto* entry = Findda25b0(source->context, 13);
    Attachda25b0(&object->part, &source->context, entry);
    Bufferda25b0 buffer;
    Prepareda25b0(&buffer);
    Finishda25b0(object, source, &buffer);
    return object;
}
