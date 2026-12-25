// 0xe6e2e0 Functione6e2e0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_e6e2e0.h"

// Optionally expands rect horizontally by obj->scaleE90 * 1024.0f and optionally transforms its two corners through obj->transformE98, updating left00 and right08.
// NOTE: original function does not check obj or rect for null.
Rect_e6e2e0* Functione6e2e0(Obj_e6e2e0* obj, Rect_e6e2e0* rect, bool expandX, bool applyTransform)
{
    if (expandX) {
        float delta = obj->scaleE90 * 1024.0f;
        rect->left00 -= delta;
        rect->right08 += delta;
    }
    if (applyTransform) {
        Point_e6e2e0 p1{rect->left00, rect->top04};
        Point_e6e2e0 p2{rect->right08, rect->bottom0C};
        Point_e6e2e0 out;
        ApplyTransform_e6e2e0(&obj->transformE98, &out, &p1);
        p1 = out;
        ApplyTransform_e6e2e0(&obj->transformE98, &out, &p2);
        rect->left00 = p1.x00;
        rect->right08 = out.x00;
    }
    return rect;
}
