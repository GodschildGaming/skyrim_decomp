// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// VectorTarget13e3f0: GUESS(low) STANDIN; the element type is unknown, a pointer stands for it here
// StdVectorMove13e3f0, Element: GUESS(low); names the unit
#pragma once

#include <vector>

struct VectorTarget13e3f0;

// The vector whose member is compared.
struct StdVectorMove13e3f0
{
    using Element = VectorTarget13e3f0*;
};
