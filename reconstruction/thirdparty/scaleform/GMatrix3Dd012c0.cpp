// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420b0000_5_o2.cpp:2486
// 0xd012c0 GMatrix3Dd012c0::IsValid
// CI hash: 0xd012c0 ?IsValid@GMatrix3Dd012c0@@QEBA_NXZ
// Adapted bodies: IsValid follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0), with a fourth row.
#include "GMatrix3Dd012c0.h"

// True when every value of the matrix is finite.
bool GMatrix3Dd012c0::IsValid() const
{
    return IsFiniteValued012c0(M[0][0]) && IsFiniteValued012c0(M[0][1]) && IsFiniteValued012c0(M[0][2]) && IsFiniteValued012c0(M[0][3]) &&
           IsFiniteValued012c0(M[1][0]) && IsFiniteValued012c0(M[1][1]) && IsFiniteValued012c0(M[1][2]) && IsFiniteValued012c0(M[1][3]) &&
           IsFiniteValued012c0(M[2][0]) && IsFiniteValued012c0(M[2][1]) && IsFiniteValued012c0(M[2][2]) && IsFiniteValued012c0(M[2][3]) &&
           IsFiniteValued012c0(M[3][0]) && IsFiniteValued012c0(M[3][1]) && IsFiniteValued012c0(M[3][2]) && IsFiniteValued012c0(M[3][3]);
}
