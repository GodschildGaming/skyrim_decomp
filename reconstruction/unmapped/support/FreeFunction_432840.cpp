// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x432840 Function432840
// CI hash: 0x432840 ?Function432840@@YAXPEAXPEAUObject432840@@@Z
// Adapted bodies: none.
#include "FreeFunction_432840.h"

// Resolve a named value and submit it to the object's receiver when available.
void Function432840(void*, Object432840* object)
{
    if (!object)
        return;
    if (auto* item = Lookup432840(object, key432840)) {
        Context432840 context;
        auto* value = Resolve432840(item, &context);
        if (auto* receiver = object->methods432840->receiver432840(object))
            Submit432840(receiver, value, 0);
    }
}
