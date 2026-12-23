// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1179d20 Function1179d20
// Adapted bodies: none.
#include "FreeFunction_1179d20.h"

// Probe the object and its fallback for the requested type, always returning false.
bool Function1179d20(Object1179d20* object)
{
    if (object && !FindType1179d20(object))
        if (object->related1179d20)
            HasType1179d20(object->related1179d20);
    return false;
}
