// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1301820 Function1301820
// CI hash: 0x1301820 ?Function1301820@@YAHPEAD_KPEBDPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_1301820.h"

// Validate the buffer and format, then collapse negative formatting results to minus one.
int Function1301820(char* buffer, size_t capacity, const char* format, void* arguments)
{
    if ((!buffer && capacity) || !format)
        return 22;
    int result = Format1301820(*Options1301820() | 2, buffer, capacity, format, nullptr, arguments);
    return result < 0 ? -1 : result;
}
