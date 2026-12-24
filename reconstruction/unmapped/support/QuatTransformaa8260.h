// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Rotationaa8260, Setaa8260, Transformaa8260, QuatTransformaa8260, CopyToaa8260, columns, rotation, translation: GUESS(low) STANDIN
#pragma once

#include <intrin.h>

struct Rotationaa8260
{
    void Setaa8260(const __m128& a_quaternion);

    __m128 columns[3];  // 00
};

struct Transformaa8260
{
    Rotationaa8260 rotation;  // 00
    __m128 translation;       // 30
};

struct QuatTransformaa8260
{
    __m128 translation;  // 00
    __m128 rotation;     // 10

    void CopyToaa8260(Transformaa8260& a_target) const;
};
