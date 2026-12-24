// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x11ec60 (std/StdVector11ec60, same change): an explicit instantiation of the compiler's standard header template; the element type comes from the merged unit std/VectorElement12890e0.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the instantiation, from its twin 0x11ec60 (std/StdVector11ec60); the body is the standard header's own
// StdVector128a660, StdVector128a660::Element: GUESS(low)
// VectorElement12890e0: declared in the included VectorElement12890e0.h, labelled there
#pragma once

#include "VectorElement12890e0.h"

#include <vector>

// The vector that this unit instantiates, by its element type.
struct StdVector128a660
{
    using Element = VectorElement12890e0;
};
