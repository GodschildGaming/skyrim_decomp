// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Matrixb698f0, SetZerob698f0, Setb698f0, Motionb698f0, GetInertiab698f0, quad, values, unk00, inverseInertia, columns: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Matrixb698f0
{
    // Clears all three columns.
    void SetZerob698f0()
    {
        columns[0].quad = _mm_setzero_ps();  // the vector type has no operators
        columns[1].quad = _mm_setzero_ps();  // the vector type has no operators
        columns[2].quad = _mm_setzero_ps();  // the vector type has no operators
    }

    // Writes one element.
    void Setb698f0(std::int32_t a_row, std::int32_t a_column, float a_value) { columns[a_column].values[a_row] = a_value; }

    union
    {
        __m128 quad;
        float values[4];
    } columns[3];  // 00
};

struct Motionb698f0
{
    std::uint8_t unk00[0xD0];  // 00
    float inverseInertia;      // D0

    void GetInertiab698f0(Matrixb698f0& a_result) const;
};
