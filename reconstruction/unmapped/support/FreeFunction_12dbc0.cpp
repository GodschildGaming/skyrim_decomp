// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x12dbc0 Function12dbc0
// CI hash: 0x12dbc0 ?Function12dbc0@@YA_NPEBUBounds12dbc0@@0@Z
// Adapted bodies: none.
#include "FreeFunction_12dbc0.h"

// Check whether any horizontal or vertical boundary differs.
bool Function12dbc0(const Bounds12dbc0* a, const Bounds12dbc0* b)
{
    return a->left != b->left || a->right != b->right ||
           a->top != b->top || a->bottom != b->bottom;
}
