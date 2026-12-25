// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd02390 Functiond02390
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
#include "FreeFunction_d02390.h"

// Transposes a 4x4 floating-point matrix in place via a temporary matrix.
void Functiond02390(Matrix4x4_d02390* matrix)
{
    Matrix4x4_d02390 transposed;
    for (int i = 0; i < 4; ++i) {
        transposed.m[0][i] = matrix->m[i][0];
        transposed.m[1][i] = matrix->m[i][1];
        transposed.m[2][i] = matrix->m[i][2];
        transposed.m[3][i] = matrix->m[i][3];
    }
    *matrix = transposed;
}
