// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x998a60 Function998a60
// Adapted bodies: none.

#include "FreeFunction_998a60.h"

// Computes the 2D offset vector needed to bring a point within an integer bounding rectangle.
void Function998a60(const RectInt_998a60* a_rect, const Vec3_998a60* a_point, Vec3_998a60* a_outOffset)
{
// NOTE: original dereferences a_rect, a_point, and a_outOffset without null check.
    a_outOffset->x = g_zeroVec_998a60.x;
    a_outOffset->y = g_zeroVec_998a60.y;
    a_outOffset->z = g_zeroVec_998a60.z;

    float minX = static_cast<float>(a_rect->minX);
    float px = a_point->x;
    if (px < minX) {
        a_outOffset->x = minX - px;
    } else {
        float maxX = static_cast<float>(a_rect->maxX);
        if (px > maxX) {
            a_outOffset->x = maxX - px;
        }
    }

    float maxY = static_cast<float>(a_rect->maxY);
    float py = a_point->y;
    if (py > maxY) {
        a_outOffset->y = maxY - py;
    } else {
        float minY = static_cast<float>(a_rect->minY);
        if (py < minY) {
            a_outOffset->y = minY - py;
        }
    }
}
