// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x358110 Function358110
// Adapted bodies: none.
#include "FreeFunction_358110.h"

// Set the numeric result when the resolved object passes the mask test.
bool Function358110(void* context, void* data, void* source, void* extra,
                    void* owner, Object_358110* object, double* output, void* options)
{
    void* result = nullptr;
    Resolve_358110(context, data, options, source, extra, owner, object, &result);
    *output = 0.0;
    if (source && object && Test_358110(object, result, 0x40000))
        *output = 1.0;
    return true;
}
