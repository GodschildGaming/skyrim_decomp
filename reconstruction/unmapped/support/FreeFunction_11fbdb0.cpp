// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fbdb0 Function11fbdb0
// Adapted bodies: none
#include "FreeFunction_11fbdb0.h"

// Tests whether a 2D point lies between two segment endpoints along X, or along Y if the X coordinates match.
bool Function11fbdb0(const Point2D_11fbdb0* a_pt, const Point2D_11fbdb0* a_a, const Point2D_11fbdb0* a_b)
{
    if (a_a->x00 != a_b->x00) {
        return (a_a->x00 <= a_pt->x00 && a_pt->x00 <= a_b->x00) ||
            (a_a->x00 >= a_pt->x00 && a_pt->x00 >= a_b->x00);
    }
    return (a_a->y04 <= a_pt->y04 && a_pt->y04 <= a_b->y04) ||
        (a_a->y04 >= a_pt->y04 && a_pt->y04 >= a_b->y04);
}
