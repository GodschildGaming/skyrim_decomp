// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x59d310 Function59d310
// Adapted bodies: none
#include "FreeFunction_59d310.h"

// Resolve a shared object for the key and dispatch it to the global handler.
void* Function59d310(void* key)
{
    void* result = nullptr;
    std::shared_ptr<void> found = LookupShared_59d310(key);
    if (found)
    {
        result = gDispatcher_59d310->Dispatch(0x12Fu, key, found);
    }

    return result;
}
