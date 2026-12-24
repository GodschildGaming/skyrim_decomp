// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1517260 Function1517260
// Adapted bodies: none.
#include "FreeFunction_1517260.h"

// Transpose and scale the rotation and copy the translation into the last row.
void Function1517260(Matrix_1517260& out, const Transform_1517260& transform)
{
    const float scale = transform.scale;
    out.rows[0][0] = scale * transform.rotation[0][0];
    out.rows[0][1] = scale * transform.rotation[1][0];
    out.rows[0][2] = scale * transform.rotation[2][0];
    out.rows[1][0] = scale * transform.rotation[0][1];
    out.rows[1][1] = scale * transform.rotation[1][1];
    out.rows[1][2] = scale * transform.rotation[2][1];
    out.rows[2][0] = scale * transform.rotation[0][2];
    out.rows[2][1] = scale * transform.rotation[1][2];
    out.rows[2][2] = scale * transform.rotation[2][2];
    out.rows[3][0] = transform.translation[0];
    out.rows[3][1] = transform.translation[1];
    out.rows[3][2] = transform.translation[2];
}
