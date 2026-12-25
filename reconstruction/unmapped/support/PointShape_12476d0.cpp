// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: PointShape_12476d0::Write.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12476d0 PointShape_12476d0::Write
// CI hash: 0x12476d0 ?Write@PointShape_12476d0@@QEAAXAEAUShapeWriter_12476d0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_3_o2.cpp:424
// Adapted bodies: PointShape_12476d0::Write.
#include "PointShape_12476d0.h"

// The six numbers, the number of points, then every point.
void PointShape_12476d0::Write(ShapeWriter_12476d0& a_stream)
{
    a_stream.WriteNumber(values[0]);
    a_stream.WriteNumber(values[1]);
    a_stream.WriteNumber(values[2]);
    a_stream.WriteNumber(values[3]);
    a_stream.WriteNumber(values[4]);
    a_stream.WriteNumber(values[5]);
    a_stream.WriteCount(points.size);
    for (std::uint32_t i = 0; i < points.size; ++i) {
        Point_12476d0* const items = points.Items();
        a_stream.WriteNumber(items[i].x);
        a_stream.WriteNumber(items[i].y);
        a_stream.WriteNumber(items[i].z);
    }
}
