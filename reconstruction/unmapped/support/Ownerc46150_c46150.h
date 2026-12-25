// Source exposure: mixed (the pinned image listing; names from bshavok/hkArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc46150, Functionc46150, a_values, a_factor, factor, value, end: GUESS(low); the owner is not identified
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
#pragma once

#include <intrin.h>

#include "../../bshavok/hkArray.h"

class Ownerc46150
{
public:
    // Multiplies each of a_values by the first component of a_factor. Works in groups of four: the size of a_values is rounded
    // up to whole groups, so up to three floats behind its last value are changed as well.
    static void Functionc46150(hkArray<float>& a_values, const __m128& a_factor);  // compared: 0xc46150
};
