// 0xef0d20 Functionef0d20
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_ef0d20.h"

#include <cfloat>

// Projects a bounding sphere radius into camera frustum width and height extents, returning FLT_MAX when within minDist.
// NOTE: original assumes cam, sphere, and outSize are non-null.
void Functionef0d20(const Camera_ef0d20* cam, const Sphere_ef0d20* sphere, ScreenSize_ef0d20* outSize, float minDist) {
    float dy = sphere->y04 - cam->posYA4;
    float dx = sphere->x00 - cam->posXA0;
    float dz = sphere->z08 - cam->posZA8;
    float dist = dy * cam->dirY88 + dx * cam->dirX7C + dz * cam->dirZ94;

    if (!(dist >= minDist)) {
        if (dist > -minDist) {
            outSize->width00 = FLT_MAX;
            outSize->height04 = FLT_MAX;
            return;
        }
        dist = -dist;
    }

    float radius = sphere->radius0C;
    if (!cam->ortho168) {
        radius /= dist;
    }
    float diameter = radius + radius;
    outSize->width00 = diameter / (cam->right154 - cam->left150);
    outSize->height04 = diameter / (cam->top158 - cam->bottom15C);
}
