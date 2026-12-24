// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1475f20 Function1475f20
// Adapted bodies: none.
#include "FreeFunction_1475f20.h"

// Copy a bounded string and return its full length.
int Function1475f20(void* table, void* key, char* output, int capacity, void* context)
{
    Result_1475f20 result;
    result.data = nullptr;
    *output = 0;
    Lookup_1475f20(table, key, &result, context, nullptr);
    if (!result.present)
        return 0;

    for (int i = 0; i < result.length && i < capacity - 1; ++i)
        *output++ = result.data[i];
    *output = 0;
    return result.length;
}
