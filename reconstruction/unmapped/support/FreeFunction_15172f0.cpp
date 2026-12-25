// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15172f0 Function15172f0
// Adapted bodies: none.
#include "FreeFunction_15172f0.h"

// Writes the scaled transpose of 3x3 rotation matrix a_rot and translation a_pos into a_dst.
void Function15172f0(Transform4x3_15172f0* a_dst, const Mat3_15172f0* a_rot, const Vec3_15172f0* a_pos, float a_scale)
{
    a_dst->r00 = a_scale * a_rot->m00;
    a_dst->r01 = a_scale * a_rot->m10;
    a_dst->r02 = a_scale * a_rot->m20;
    a_dst->r10 = a_scale * a_rot->m01;
    a_dst->r11 = a_scale * a_rot->m11;
    a_dst->r12 = a_scale * a_rot->m21;
    a_dst->r20 = a_scale * a_rot->m02;
    a_dst->r21 = a_scale * a_rot->m12;
    a_dst->r22 = a_scale * a_rot->m22;
    a_dst->tx30 = a_pos->x00;
    a_dst->ty34 = a_pos->y04;
    a_dst->tz38 = a_pos->z08;
}
