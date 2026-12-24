// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1254700 Function1254700
// Adapted bodies: none.
#include "FreeFunction_1254700.h"

// Register a copy of the callback when both flags are set.
std::int64_t Function1254700(Flags_1254700* flags, void* owner, Callback_1254700 callback)
{
    std::int64_t result = -1;
    if (flags->enabled && flags->ready)
        result = Register_1254700(owner, callback);
    return result;
}
