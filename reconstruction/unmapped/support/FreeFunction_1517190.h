// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: original declarations from the pinned image listing, the vector, the matrix and the origin come from the included header of the twin 0x15170c0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap.cpp:291
// SPDX-License-Identifier: CC0-1.0
// Function1517190: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body, through the twin 0x15170c0
// Rotation_1517190, m, a_out, a_rotation, a_translate, a_scale: GUESS(low)
#pragma once

#include "FreeFunction_15170c0.h"

// A 3x3 rotation, stored by rows.
struct Rotation_1517190
{
    float m[3][3];  // 00
};

void Function1517190(Matrix4_15170c0* a_out, const Rotation_1517190* a_rotation, const Vec3_15170c0* a_translate,
    float a_scale);  // compared: 0x1517190
