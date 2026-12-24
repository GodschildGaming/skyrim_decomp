// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1573140 Function1573140
// Adapted bodies: none.
#include "FreeFunction_1573140.h"

// Submit a quadrilateral as two triangles sharing a diagonal.
void Function1573140(void* context, const Point_1573140* points, void* style)
{
    Submit_1573140(context, 3, points, style);
    Point_1573140 second[] = { { points[0].x, points[0].y, points[0].z },
        { points[2].x, points[2].y, points[2].z },
        { points[3].x, points[3].y, points[3].z } };
    Submit_1573140(context, 3, second, style);
}
