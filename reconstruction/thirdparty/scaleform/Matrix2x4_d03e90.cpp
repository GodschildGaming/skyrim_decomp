// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420d0000_9_o2.cpp:197
// 0xd03e90 Scaleform::Render::Matrix2x4<float>::Transform
// CI hash: 0xd03e90 ?Transform@?$Matrix2x4@M@Render@Scaleform@@QEBAXPEAV?$Point@M@23@AEBV423@@Z
// Adapted bodies: Transform, in the header, follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Matrix2x4_d03e90.h"

// The body stands in the header, like every member of the template.
template void Scaleform::Render::Matrix2x4<float>::Transform(Point<float>* a_result, const Point<float>& a_point) const;
