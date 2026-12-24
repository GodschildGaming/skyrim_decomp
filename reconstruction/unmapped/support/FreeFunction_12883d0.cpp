// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12883d0 Function12883d0
// CI hash: 0x12883d0 ?Function12883d0@@YAXPEAXPEAUEntry12883d0@@1@Z
// Adapted bodies: none.
#include "FreeFunction_12883d0.h"

// Copy the name and transfer both ranges to the destination.
void Function12883d0(void*, Entry12883d0* dest, Entry12883d0* source)
{
    dest->name.data = nullptr;
    dest->name.length = 0;
    dest->name.capacity = 0;
    setText12883d0(&dest->name, source->name.data ? source->name.data : emptyText12883d0, 0);
    moveRange12883d0(dest->first, source->first);
    moveRange12883d0(dest->second, source->second);
}
