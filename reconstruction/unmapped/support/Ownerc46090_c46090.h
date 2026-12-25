// Source exposure: mixed (the pinned image listing; names from bshavok/hkArray.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerc46090, Functionc46090, a_values, a_other, value, other, end: GUESS(low); the owner is not identified
// hkArray, _data, _size: from bshavok/hkArray.h, labelled there
#pragma once

#include <intrin.h>

#include "../../bshavok/hkArray.h"

class Ownerc46090
{
public:
    // Subtracts from each of a_values the value of the same index in a_other. Works in groups of four: the size of a_values is
    // rounded up to whole groups, so up to three floats behind its last value are changed as well.
    static void Functionc46090(hkArray<float>& a_values, const hkArray<float>& a_other);  // compared: 0xc46090
};
