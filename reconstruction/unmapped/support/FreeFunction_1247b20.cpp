// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1247b20 Function1247b20
// Adapted bodies: none.
#include "FreeFunction_1247b20.h"

// Emit both endpoints of the segment with the same radius.
void Function1247b20(const Segment_1247b20* segment, void* output, void* context)
{
    emit_1247b20(output, segment->radius, &segment->origin, context, style_1247b20);
    const Point_1247b20 end{
        segment->delta.x + segment->origin.x,
        segment->delta.y + segment->origin.y,
        segment->delta.z + segment->origin.z
    };
    emit_1247b20(output, segment->radius, &end, context, style_1247b20);
}
