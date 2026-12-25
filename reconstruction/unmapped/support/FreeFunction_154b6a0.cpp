// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x154b6a0 Function154b6a0
// Adapted bodies: none
#include "FreeFunction_154b6a0.h"

// Builds a 4x4 matrix from the input and writes its transposed 3x4 upper block into the destination buffer slot.
void Function154b6a0(Self_154b6a0* a_self, const void* a_src, std::uint32_t a_index)
{
    // NOTE: original dereferences g_table_154b6a0, a_self, and a_self->buf08 without null checks.
    const std::size_t slot = g_table_154b6a0->map50[a_index];
    float* dst = a_self->buf08;

    Mat4_154b6a0 mat;
    BuildMat_154b6a0(&mat, a_src);

    dst[slot] = mat.rows00[0][0];
    dst[slot + 1] = mat.rows00[1][0];
    dst[slot + 2] = mat.rows00[2][0];
    dst[slot + 3] = mat.rows00[3][0];

    dst[slot + 4] = mat.rows00[0][1];
    dst[slot + 5] = mat.rows00[1][1];
    dst[slot + 6] = mat.rows00[2][1];
    dst[slot + 7] = mat.rows00[3][1];

    dst[slot + 8] = mat.rows00[0][2];
    dst[slot + 9] = mat.rows00[1][2];
    dst[slot + 10] = mat.rows00[2][2];
    dst[slot + 11] = mat.rows00[3][2];
}
