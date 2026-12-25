// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: RouteSmoother_501d90::Smooth.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x501d90 RouteSmoother_501d90::Smooth
// CI hash: 0x501d90 ?Smooth@RouteSmoother_501d90@@SAXAEBURequestRef_501d90@@AEAUPoints_501d90@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_1_o2.cpp:52
// Adapted bodies: RouteSmoother_501d90::Smooth.
#include "RouteSmoother_501d90.h"

// Only a route that ends below its starting height is changed; the walk goes from the end back.
void RouteSmoother_501d90::Smooth(const RequestRef_501d90& a_request, Points_501d90& a_points)
{
    const std::uint32_t count = a_points.size;
    if (count <= 2) {
        return;
    }
    const Request_501d90* const request = a_request.request;
    const Point_501d90 goal = request->destination;
    const float startHeight = request->startHeight;
    if (goal.z >= startHeight) {
        return;
    }
    for (std::uint32_t index = count - 1; index > 0; --index) {
        Point_501d90 position = a_points[index];
        const Point_501d90& next = index == a_points.size - 1 ? goal : a_points[index + 1];
        if (next.z > position.z) {
            position.z = (next.z + a_points[index - 1].z) * 0.5f;
            a_points[index] = position;
        }
    }
}
