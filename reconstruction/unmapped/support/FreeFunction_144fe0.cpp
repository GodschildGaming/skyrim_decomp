// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x144fe0 Function144fe0
// Adapted bodies: none
#include "FreeFunction_144fe0.h"

// Scales the first row of a_mat by a_sx and the second row by a_sy, returning a_mat.
Mat2x3_144fe0* Function144fe0(Mat2x3_144fe0* a_mat, float a_sx, float a_sy)
{
    a_mat->m00 *= a_sx;
    a_mat->m04 *= a_sx;
    a_mat->m08 *= a_sx;
    a_mat->m0C *= a_sy;
    a_mat->m10 *= a_sy;
    a_mat->m14 *= a_sy;
    return a_mat;
}
