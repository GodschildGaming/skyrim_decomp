// Source exposure: mixed (community declarations; sibling source f3_decomp and fnv_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11234f0 Function11234f0
// 0x1123a30 Function1123a30
// 0x1123a60 Function1123a60
// 0x1123a80 Function1123a80
// Adapted bodies: none
#include "FreeFunction_11234f0.h"

// Returns the point between the two ends of a_segment, with its own fraction for each component.
hkVector4_11234f0 Function11234f0(const Segment11234f0& a_segment, const hkVector4_11234f0& a_fraction)
{
    return (a_segment.end - a_segment.origin) * a_fraction + a_segment.origin;
}

// Returns the average of two vectors, computed as an interpolation with the fraction one half.
hkVector4_11234f0 Function1123a30(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second)
{
    return Interpolate(a_first, a_second, SetAll(0.5f));
}

// Returns the average of three vectors.
hkVector4_11234f0 Function1123a60(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second, const hkVector4_11234f0& a_third)
{
    return (a_first + a_second + a_third) * SetAll(1.0f / 3.0f);
}

// Returns the average of four vectors, adding them in two pairs.
hkVector4_11234f0 Function1123a80(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second, const hkVector4_11234f0& a_third, const hkVector4_11234f0& a_fourth)
{
    return ((a_third + a_fourth) + (a_first + a_second)) * SetAll(0.25f);
}
