// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf49c40 Functionf49c40
// Adapted bodies: none.
#include "FreeFunction_f49c40.h"

// Report whether any corresponding components differ.
bool Functionf49c40(const Vector_f49c40* left, const Vector_f49c40* right)
{
    return left->x != right->x || left->y != right->y ||
           left->z != right->z || left->w != right->w;
}
