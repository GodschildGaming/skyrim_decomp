// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SampleCurve_cb3160.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcb3160 SampleCurve_cb3160
// CI hash: 0xcb3160 ?SampleCurve_cb3160@@YAXHHPEBUCurveTimes_cb3160@@PEBUCurvePoints_cb3160@@H0PEAU2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fc0000_1_o2.cpp:163
// Adapted bodies: SampleCurve_cb3160.
#include "FreeFunction_cb3160.h"

// Evaluates the curve once per time; a negative last index means that there is nothing to do.
void SampleCurve_cb3160(std::int32_t a_degree, std::int32_t a_lastPoint, const CurveTimes_cb3160* a_knots, const CurvePoints_cb3160* a_points, std::int32_t a_lastSample, const CurveTimes_cb3160* a_sampleTimes, CurvePoints_cb3160* a_samples)
{
    for (std::int32_t i = 0; i <= a_lastSample; ++i) {
        CurvePoint_cb3160 value;
        a_samples->points[i].Set(EvaluateCurve_cb3160(&value, a_degree, a_lastPoint, a_knots, a_points, a_sampleTimes->times[i]));
    }
}
