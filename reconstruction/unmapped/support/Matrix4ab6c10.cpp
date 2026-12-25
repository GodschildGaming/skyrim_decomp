// Source exposure: mixed (the pinned image listing; a sibling study reference, fo4-private@1b765c70, through the source of the twin).
// Code origin: adapted from the merged twin gamebryo/nianimation/PositionCopyLeafab6ba0_ab6ba0.cpp (0xab6ba0), whose own source is named there: a sibling study reference (fo4-private@1b765c70, author-permission).
// SPDX-License-Identifier: CC0-1.0
// 0xab6c10 Matrix4ab6c10::CopyTransposedTo
// CI hash: 0xab6c10 ?CopyTransposedTo@Matrix4ab6c10@@QEBAXAEAV1@@Z
// 0xab6c80 Matrix4ab6c10::SetTransposed
// CI hash: 0xab6c80 ?SetTransposed@Matrix4ab6c10@@QEAAXAEBV1@@Z
// Adapted bodies: the run of copies of both functions, from the twin 0xab6ba0 (reconstruction/gamebryo/nianimation/PositionCopyLeafab6ba0_ab6ba0.cpp).
#include "Matrix4ab6c10.h"

// Writes this matrix to another one with rows and columns swapped.
void Matrix4ab6c10::CopyTransposedTo(Matrix4ab6c10& a_out) const
{
    a_out.values[0][0] = values[0][0];
    a_out.values[1][0] = values[0][1];
    a_out.values[2][0] = values[0][2];
    a_out.values[3][0] = values[0][3];
    a_out.values[0][1] = values[1][0];
    a_out.values[1][1] = values[1][1];
    a_out.values[2][1] = values[1][2];
    a_out.values[3][1] = values[1][3];
    a_out.values[0][2] = values[2][0];
    a_out.values[1][2] = values[2][1];
    a_out.values[2][2] = values[2][2];
    a_out.values[3][2] = values[2][3];
    a_out.values[0][3] = values[3][0];
    a_out.values[1][3] = values[3][1];
    a_out.values[2][3] = values[3][2];
    a_out.values[3][3] = values[3][3];
}

// Takes the values of another matrix with rows and columns swapped.
void Matrix4ab6c10::SetTransposed(const Matrix4ab6c10& a_source)
{
    values[0][0] = a_source.values[0][0];
    values[0][1] = a_source.values[1][0];
    values[0][2] = a_source.values[2][0];
    values[0][3] = a_source.values[3][0];
    values[1][0] = a_source.values[0][1];
    values[1][1] = a_source.values[1][1];
    values[1][2] = a_source.values[2][1];
    values[1][3] = a_source.values[3][1];
    values[2][0] = a_source.values[0][2];
    values[2][1] = a_source.values[1][2];
    values[2][2] = a_source.values[2][2];
    values[2][3] = a_source.values[3][2];
    values[3][0] = a_source.values[0][3];
    values[3][1] = a_source.values[1][3];
    values[3][2] = a_source.values[2][3];
    values[3][3] = a_source.values[3][3];
}
