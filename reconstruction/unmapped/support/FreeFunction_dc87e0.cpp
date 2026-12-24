// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdc87e0 Functiondc87e0
// Adapted bodies: none.
#include "FreeFunction_dc87e0.h"

// Tear down each subobject and optionally release storage through the selected allocator.
Objectdc87e0* Functiondc87e0(Objectdc87e0* object, unsigned flags)
{
    object->methods = primarydc87e0;
    object->otherMethods = secondarydc87e0;
    object->tailMethods = taildc87e0;
    DestroyTaildc87e0(&object->tailMethods);
    DestroySeconddc87e0(object->second);
    DestroyFirstdc87e0(object->first);
    DestroyBasedc87e0(object);
    if (flags & 1) {
        if (!(flags & 4))
            pooldc87e0->methods->release(pooldc87e0, object);
        else
            Freedc87e0(object, sizeof(Objectdc87e0));
    }
    return object;
}
