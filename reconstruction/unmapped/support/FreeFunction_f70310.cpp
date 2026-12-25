// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf70310 Functionf70310
// Adapted bodies: none
#include "FreeFunction_f70310.h"

// Copies the three components of a_vec into the three global float values.
void Functionf70310(const Vec3_f70310* a_vec)
{
    g_x_f70310 = a_vec->x00;
    g_y_f70310 = a_vec->y04;
    g_z_f70310 = a_vec->z08;
}
