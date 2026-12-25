// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a3e30 Function15a3e30
// Adapted bodies: none.
#include "FreeFunction_15a3e30.h"

// Initialize records and roll back the completed range if element construction fails.
Record15a3e30* Function15a3e30(void** owner, Record15a3e30* output, std::size_t count)
{
    auto* context = *owner;
    Guard15a3e30 guard{output, output, context};
    for (; count; --count, ++guard.current) {
        ::new (guard.current) Record15a3e30();
    }
    guard.begin = guard.current;
    return guard.current;
}
