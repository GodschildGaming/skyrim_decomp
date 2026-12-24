// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1253c40 Function1253c40
// Adapted bodies: none.
#include "FreeFunction_1253c40.h"

// Register a copy of the callback when the owner has an enabled target.
std::intptr_t Function1253c40(Owner1253c40* owner, unsigned char key, Callback1253c40 callback)
{
    std::intptr_t result = -1;
    if (owner->enabled && owner->target)
        result = Register1253c40(owner->target, key, callback);
    return result;
}
