// Source exposure: binary-analysis (the pinned image listing).
// Code origin: an explicit instantiation of the compiler's standard header template; it follows the merged unit std/VectorElement11c980, whose element type it uses.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the instantiation, from std/VectorElement11c980.cpp of this project; the body is the standard header's own
// StdVector11ec60, StdVector11ec60::Element: GUESS(low)
// VectorElement11c980: declared in the included VectorElement11c980.h, labelled there
#pragma once

#include "VectorElement11c980.h"

#include <vector>

// The vector that this unit instantiates, by its element type.
struct StdVector11ec60
{
    using Element = VectorElement11c980;
};
