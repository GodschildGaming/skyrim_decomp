// Source exposure: mixed (the pinned image listing; a sibling study reference, fo4-private@1b765c70, through the source of the twin).
// Code origin: adapted from the merged twin gamebryo/nianimation/PositionCopyLeafab6ba0_ab6ba0.cpp (0xab6ba0), whose own source is named there: a sibling study reference (fo4-private@1b765c70, author-permission).
// SPDX-License-Identifier: CC0-1.0
// CopyTransposedTo, SetTransposed: SIBLING(fo4-private@1b765c70, author-permission); adapted run of copies, through gamebryo/nianimation/PositionCopyLeafab6ba0_ab6ba0.cpp; the names are guesses
// Matrix4ab6c10, Matrix4ab6c10::values, a_out, a_source: GUESS(low) STANDIN; sixteen four-byte words in rows of four, taken to be a matrix because both functions swap rows and columns; the element type is a guess
#pragma once

// Four rows of four numbers.
class Matrix4ab6c10
{
public:
    // Writes this matrix to another one with rows and columns swapped.
    void CopyTransposedTo(Matrix4ab6c10& a_out) const;  // compared: 0xab6c10

    // Takes the values of another matrix with rows and columns swapped.
    void SetTransposed(const Matrix4ab6c10& a_source);  // compared: 0xab6c80

    float values[4][4];  // 00
};
static_assert(sizeof(Matrix4ab6c10) == 0x40, "Matrix4ab6c10 size");
