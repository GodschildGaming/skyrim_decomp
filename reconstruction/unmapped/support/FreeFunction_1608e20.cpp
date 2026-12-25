// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1608e20 Function1608e20
// Adapted bodies: none.
#include "FreeFunction_1608e20.h"

// Append a copy of the supplied callback to the owner's list.
void Function1608e20(Owner1608e20* owner, Callback1608e20 callback)
{
    owner->callbacks1608e20.push_back(callback);
}
