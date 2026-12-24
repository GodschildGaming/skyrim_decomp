// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11c4e50 Function11c4e50
// Adapted bodies: none.

#include "FreeFunction_11c4e50.h"

// Record whether the retrieved bounds fail the radius test.
unsigned Function11c4e50(Query11c4e50* query, void* source, unsigned short index, unsigned flags)
{
    Point11c4e50 lower{0.0f, 0.0f, 0.0f};
    Point11c4e50 upper{0.0f, 0.0f, 0.0f};
    query->active = GetBounds11c4e50(source, index, flags, &lower, &upper) &&
        !TestBounds11c4e50(&query->center, query->radius, &lower, &upper);
    return query->active;
}
