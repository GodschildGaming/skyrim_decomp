// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8c7eb0 Function8c7eb0
// Adapted bodies: none.
#include "FreeFunction_8c7eb0.h"

// Reset the search and test the object position when it lies within range.
bool Function8c7eb0(Search_8c7eb0* search, void* object)
{
    bool accepted = false;
    Point_8c7eb0 point;
    GetPoint_8c7eb0(object, &point);
    float radius = Radius_8c7eb0;
    if (!(DistanceSquared_8c7eb0(&point, &search->center) >= radius * radius)) {
        Reset_8c7eb0(&search->state);
        if (Accept_8c7eb0(&search->state, &point)) {
            accepted = true;
        }
    }
    return accepted;
}
