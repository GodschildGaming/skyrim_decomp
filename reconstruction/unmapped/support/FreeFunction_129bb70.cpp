// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129bb70 Function129bb70
// Adapted bodies: none.
#include "FreeFunction_129bb70.h"

// Submit a nonempty item with a copy of the callback.
std::int64_t Function129bb70(void* owner, void* item, Callback129bb70 callback)
{
    std::int64_t result = -1;
    if (item)
        result = Submit129bb70(owner, item, callback);
    return result;
}
