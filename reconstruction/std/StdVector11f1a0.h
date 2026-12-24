// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x11ec60 (std/StdVector11ec60, same change): an explicit instantiation of the compiler's standard header template; the element type comes from the merged unit std/VectorElement11c980.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the instantiation, from its twin 0x11ec60 (std/StdVector11ec60); the body is the standard header's own
// StdVector11f1a0, StdVector11f1a0::Element: GUESS(low)
// VectorElement11c980: declared in the included VectorElement11c980.h, labelled there
#pragma once

#include "VectorElement11c980.h"

#include <vector>

// The vector that this unit instantiates, by its element type.
struct StdVector11f1a0
{
    using Element = VectorElement11c980;
};
