// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfcb6b0 Functionfcb6b0
// Adapted bodies: none.
#include "FreeFunction_fcb6b0.h"

// Apply the resolved value or return one if lookup fails.
int Functionfcb6b0(void* context, void* destination, void* key, void* data,
    unsigned char mode, unsigned flags, void* extra)
{
    void* value = nullptr;
    if (Resolve_fcb6b0(context, key, &value, mode)) {
        return Apply_fcb6b0(context, destination, value, data, flags, extra);
    }
    return 1;
}
