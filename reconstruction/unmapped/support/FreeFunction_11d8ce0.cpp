// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11d8ce0 Function11d8ce0
// CI hash: 0x11d8ce0 ?Function11d8ce0@@YA_NPEAXAEBUPoint_11d8ce0@@MMM_N00M@Z
// Adapted bodies: none.
#include "FreeFunction_11d8ce0.h"

// Trace between two endpoints equally spaced above and below the center.
bool Function11d8ce0(void* context, const Point_11d8ce0& center, float radius, float height,
                     float range, bool filter, void* source, void* result, float scale)
{
    Point_11d8ce0 ends[] = {
        {center.x, center.y, center.z + height},
        {center.x, center.y, center.z - height}
    };
    return Trace_11d8ce0(context, ends, range, radius, filter, source, result, scale);
}
