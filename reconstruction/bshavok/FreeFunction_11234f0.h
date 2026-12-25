// Source exposure: mixed (community declarations; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member of hkVector4_11234f0 follows CommonLibSSE-NG, names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4_11234f0, quad: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community hkVector4, whose quad is one SIMD value
// Segment11234f0, origin, end: STANDIN GUESS(low); two vectors in a row, the purpose of the pair is a guess
// Function11234f0, Function1123a30, Function1123a60, Function1123a80: GUESS(low); named after their addresses, returning the vector by value is a guess
// operator+, operator-, operator*, SetAll, Interpolate, a_value, a_segment, a_fraction, a_first, a_second, a_third, a_fourth, a_quad, a_other, weight: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:4574 resembles operator+ (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/internal/geometryprocessing/convexhull/hkgpconvexhull_gs_ehsc_nogs_noehsc_variant.cpp:4451 resembles operator+ (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <intrin.h>

// The merged hkVector4.h holds a float array. The community hkVector4 holds a SIMD value, which this one keeps.
struct hkVector4_11234f0
{
    // Takes all four floats at once.
    explicit hkVector4_11234f0(__m128 a_quad) :
        quad(a_quad)
    {}

    // Copies the SIMD value.
    hkVector4_11234f0(const hkVector4_11234f0& a_other) :
        quad(a_other.quad)
    {}

    // Copies the SIMD value.
    hkVector4_11234f0& operator=(const hkVector4_11234f0& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4_11234f0) == 0x10, "hkVector4_11234f0 size");

// A start vector and an end vector.
struct Segment11234f0
{
    hkVector4_11234f0 origin;  // 00
    hkVector4_11234f0 end;     // 10
};
static_assert(offsetof(Segment11234f0, end) == 0x10, "Segment11234f0::end offset");

// Adds two vectors component by component.
inline hkVector4_11234f0 operator+(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second)
{
    // one addition of all four floats
    return hkVector4_11234f0(_mm_add_ps(a_first.quad, a_second.quad));
}

// Subtracts two vectors component by component.
inline hkVector4_11234f0 operator-(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second)
{
    // one subtraction of all four floats
    return hkVector4_11234f0(_mm_sub_ps(a_first.quad, a_second.quad));
}

// Multiplies two vectors component by component.
inline hkVector4_11234f0 operator*(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second)
{
    // one multiplication of all four floats
    return hkVector4_11234f0(_mm_mul_ps(a_first.quad, a_second.quad));
}

// Returns a vector whose four floats are all a_value.
inline hkVector4_11234f0 SetAll(float a_value)
{
    // the same float in all four places
    return hkVector4_11234f0(_mm_set1_ps(a_value));
}

// Returns a_first moved towards a_second by the fraction in the first float of a_fraction.
inline hkVector4_11234f0 Interpolate(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second, const hkVector4_11234f0& a_fraction)
{
    // only the first float of the fraction counts, for all four components
    const hkVector4_11234f0 weight(_mm_shuffle_ps(a_fraction.quad, a_fraction.quad, 0));
    return (SetAll(1.0f) - weight) * a_first + a_second * weight;
}

hkVector4_11234f0 Function11234f0(const Segment11234f0& a_segment, const hkVector4_11234f0& a_fraction);
hkVector4_11234f0 Function1123a30(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second);
hkVector4_11234f0 Function1123a60(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second, const hkVector4_11234f0& a_third);
hkVector4_11234f0 Function1123a80(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second, const hkVector4_11234f0& a_third, const hkVector4_11234f0& a_fourth);
