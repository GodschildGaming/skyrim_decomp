// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15731e0 Function15731e0
// CI hash: 0x15731e0 ?Function15731e0@@YAXPEAUShape_15731e0@@PEBUPoint_15731e0@@PEBUColor_15731e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_15731e0.h"

// Close a four-corner path and use the same color for each vertex.
void Function15731e0(Shape_15731e0* shape, const Point_15731e0* corners, const Color_15731e0* color)
{
    Point_15731e0 points[] = {
        {corners[0].x, corners[0].y, corners[0].z},
        {corners[1].x, corners[1].y, corners[1].z},
        {corners[2].x, corners[2].y, corners[2].z},
        {corners[3].x, corners[3].y, corners[3].z},
        {corners[0].x, corners[0].y, corners[0].z}
    };
    alignas(16) Color_15731e0 colors[] = {*color, *color, *color, *color, *color};
    unsigned char edges[] = {1, 1, 1, 1, 0};
    Draw_15731e0(&shape->path, 5, points, colors, edges);
}
