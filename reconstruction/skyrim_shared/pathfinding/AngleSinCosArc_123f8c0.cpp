// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_f_f2_mnipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:14
// 0x123f8c0 AngleSinCosArc::GetLength
// CI hash: 0x123f8c0 ?GetLength@AngleSinCosArc@@QEBAMM@Z
// Adapted bodies: AngleSinCosArc::GetLength follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "AngleSinCosArc_123f8c0.h"

// The length of the arc on a circle of the given radius.
float AngleSinCosArc::GetLength(float a_radius) const
{
    return GetAngleLength() * a_radius;
}
