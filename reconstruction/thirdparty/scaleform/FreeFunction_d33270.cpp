// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421e0000_4_o2.cpp:428
// 0xd33270 ASCharacter_MatrixScaleAndRotate2x2
// CI hash: 0xd33270 ?ASCharacter_MatrixScaleAndRotate2x2@@YAXAEAV?$Matrix2x4@M@Render@Scaleform@@MMM@Z
// Adapted bodies: ASCharacter_MatrixScaleAndRotate2x2 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_d33270.h"

#include <cmath>

// Turns a character's matrix by an angle and scales its two axes; the move stays as it is.
void ASCharacter_MatrixScaleAndRotate2x2(Scaleform::Render::Matrix2x4<float>& a_matrix, float a_scaleX, float a_scaleY,
                                         float a_radians)
{
    const float cosine = cosf(a_radians);
    const float sine = sinf(a_radians);
    const float m00 = a_matrix.M[0][0];
    const float m01 = a_matrix.M[0][1];
    const float m10 = a_matrix.M[1][0];
    const float m11 = a_matrix.M[1][1];
    a_matrix.M[0][0] = a_scaleX * (m00 * cosine - m10 * sine);
    a_matrix.M[0][1] = a_scaleY * (m01 * cosine - m11 * sine);
    a_matrix.M[1][0] = a_scaleX * (m00 * sine + m10 * cosine);
    a_matrix.M[1][1] = a_scaleY * (m01 * sine + m11 * cosine);
}
