// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RegionOutline_25ac10::CanAddBetweenPoints, RegionOutline_25ac10, LiesOnLine_25ac10: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// a_point, a_tolerance, a_start, a_end: GUESS(low); the closed outline of a region
#pragma once

#include <cstdint>


#include "skyrim_shared/forms/TESRegionPointList25a430.h"

bool LiesOnLine_25ac10(const RegionPoint25a430* a_start, const RegionPoint25a430* a_end, const RegionPoint25a430* a_point, float a_tolerance);  // callee at 0x259830

// The outline with the test for a new point.
class RegionOutline_25ac10 : public TESRegionPointList25a430
{
public:
    // Tells whether the point lies on an edge without being one of the corners.
    bool CanAddBetweenPoints(RegionPoint25a430* a_point, float a_tolerance);
};
