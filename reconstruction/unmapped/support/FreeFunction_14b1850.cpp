// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14b1850 Function14b1850
// Adapted bodies: none.
#include "FreeFunction_14b1850.h"

// Check whether the queried item has both required flags set.
bool Function14b1850(Provider14b1850* provider, void* key)
{
    Handle14b1850 handle{};
    return provider->table->query(provider, key, &handle) && handle.item &&
           (handle.item->flags & 3) == 3;
}
