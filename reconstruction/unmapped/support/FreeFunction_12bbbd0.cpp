// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12bbbd0 Function12bbbd0
// Adapted bodies: none.
#include "FreeFunction_12bbbd0.h"

// Construct a range and roll back completed elements if construction fails.
Element_12bbbd0* Function12bbbd0(Element_12bbbd0* source, Element_12bbbd0* end, Element_12bbbd0* output, void* context)
{
    Guard_12bbbd0 guard{output, output, context};
    for (; source != end; ++source) {
        construct_12bbbd0(context, guard.current, source);
        ++guard.current;
    }
    guard.first = guard.current;
    return guard.current;
}
