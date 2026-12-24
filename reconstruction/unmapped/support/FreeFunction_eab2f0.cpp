// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeab2f0 Functioneab2f0
// CI hash: 0xeab2f0 ?Functioneab2f0@@YAXPEAUPatheab2f0@@FF@Z
// Adapted bodies: none.
#include "FreeFunction_eab2f0.h"

// Append a single-point span and store its coordinates.
void Functioneab2f0(Patheab2f0* path, short x, short y)
{
    auto& spans = path->spans;
    auto& points = path->points;
    Spaneab2f0 span;
    span.count = 1;
    span.start = static_cast<unsigned>(points.size);
    Pointeab2f0 point{ x, y };
    auto spanPage = spans.size / 16;
    if (spanPage >= spans.capacity)
        growSpanseab2f0(&spans, spanPage);
    spans.pages[spanPage][spans.size % 16] = span;
    ++spans.size;
    auto pointPage = points.size / 64;
    if (pointPage >= points.capacity)
        growPointseab2f0(&points, pointPage);
    points.pages[pointPage][points.size % 64] = point;
    ++points.size;
}
