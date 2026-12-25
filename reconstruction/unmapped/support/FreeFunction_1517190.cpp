// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: adapted from the twin named below; the separate rotation, translation and scale come from this function's own listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap.cpp:291
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1517190 Function1517190
// CI hash: 0x1517190 ?Function1517190@@YAXPEAUMatrix4_15170c0@@PEBURotation_1517190@@PEBUVec3_15170c0@@M@Z
// Adapted bodies: the compared body, from its twin 0x15170c0 (reconstruction/unmapped/support/FreeFunction_15170c0.cpp), itself shaped like BuildTransformMatrix in the sibling source above (CC0-1.0).
#include "FreeFunction_1517190.h"

// Builds a 4x4 matrix from a scaled transposed 3x3 rotation and an origin-relative translation.
void Function1517190(Matrix4_15170c0* a_out, const Rotation_1517190* a_rotation, const Vec3_15170c0* a_translate, float a_scale)
{
    a_out->m[0][0] = a_scale * a_rotation->m[0][0];
    a_out->m[0][1] = a_scale * a_rotation->m[1][0];
    a_out->m[0][2] = a_scale * a_rotation->m[2][0];
    a_out->m[0][3] = 0.0f;

    a_out->m[1][0] = a_scale * a_rotation->m[0][1];
    a_out->m[1][1] = a_scale * a_rotation->m[1][1];
    a_out->m[1][2] = a_scale * a_rotation->m[2][1];
    a_out->m[1][3] = 0.0f;

    a_out->m[2][0] = a_scale * a_rotation->m[0][2];
    a_out->m[2][1] = a_scale * a_rotation->m[1][2];
    a_out->m[2][2] = a_scale * a_rotation->m[2][2];
    a_out->m[2][3] = 0.0f;

    a_out->m[3][0] = a_translate->x - g_origin_15170c0.x;
    a_out->m[3][1] = a_translate->y - g_origin_15170c0.y;
    a_out->m[3][2] = a_translate->z - g_origin_15170c0.z;
    a_out->m[3][3] = 1.0f;
}
