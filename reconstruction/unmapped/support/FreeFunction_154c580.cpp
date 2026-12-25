// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x154c580 Function154c580
// Adapted bodies: none
#include "FreeFunction_154c580.h"

// Copies the transposed first three columns of a 4x4 matrix into a_dst->buf08 starting at g_cfg154c580->index56.
void Function154c580(Dst_154c580* a_dst, const std::uint32_t* a_mat4x4)
{
    std::uint64_t base = g_cfg154c580->index56;
    std::uint32_t* dst = a_dst->buf08;
    dst[base] = a_mat4x4[0];
    dst[base + 1] = a_mat4x4[4];
    dst[base + 2] = a_mat4x4[8];
    dst[base + 3] = a_mat4x4[12];
    dst[base + 4] = a_mat4x4[1];
    dst[base + 5] = a_mat4x4[5];
    dst[base + 6] = a_mat4x4[9];
    dst[base + 7] = a_mat4x4[13];
    dst[base + 8] = a_mat4x4[2];
    dst[base + 9] = a_mat4x4[6];
    dst[base + 10] = a_mat4x4[10];
    dst[base + 11] = a_mat4x4[14];
}
