// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1572a70 Function1572a70
// Adapted bodies: none.
#include "FreeFunction_1572a70.h"

// Submit the two endpoints and their limits as a temporary range.
void Function1572a70(void* owner, const Point1572a70& start, const Point1572a70& end, float low, float high, void* context, void* output)
{
    Range1572a70 range(start, end, low, high);

    Submit1572a70(owner, &range, g_registry1572a70, context, output);
}
