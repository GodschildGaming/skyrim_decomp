// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421e0000_4_o2.cpp:428
// ASCharacter_MatrixScaleAndRotate2x2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_matrix, a_radians, a_scaleX, a_scaleY: GUESS(low) STANDIN; parameter names
#pragma once

#include "Matrix2x4_d03e90.h"

void ASCharacter_MatrixScaleAndRotate2x2(Scaleform::Render::Matrix2x4<float>& a_matrix, float a_scaleX, float a_scaleY,
                                         float a_radians);
