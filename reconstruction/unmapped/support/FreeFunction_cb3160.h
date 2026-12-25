// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SampleCurve_cb3160, CurvePoint_cb3160, CurvePoint_cb3160::Set, EvaluateCurve_cb3160: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// CurvePoints_cb3160, CurveTimes_cb3160, x, y, z, w, points, times, a_other, a_result, a_degree, a_lastPoint, a_knots, a_points, a_time, a_lastSample, a_sampleTimes, a_samples: GUESS(low); samples a curve at many times
#pragma once

#include <cstddef>
#include <cstdint>


// A point with four numbers.
struct CurvePoint_cb3160
{
    CurvePoint_cb3160* Set(const CurvePoint_cb3160* a_other);  // callee at 0xcb1e70

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// The start of an array of points.
struct CurvePoints_cb3160
{
    CurvePoint_cb3160* points;  // 00
};

// The start of an array of times.
struct CurveTimes_cb3160
{
    const float* times;  // 00
};

CurvePoint_cb3160* EvaluateCurve_cb3160(CurvePoint_cb3160* a_result, std::int32_t a_degree, std::int32_t a_lastPoint, const CurveTimes_cb3160* a_knots, const CurvePoints_cb3160* a_points, float a_time);  // callee at 0xcb3070

// Writes one point for every time, the last index included.
void SampleCurve_cb3160(std::int32_t a_degree, std::int32_t a_lastPoint, const CurveTimes_cb3160* a_knots, const CurvePoints_cb3160* a_points, std::int32_t a_lastSample, const CurveTimes_cb3160* a_sampleTimes, CurvePoints_cb3160* a_samples);
