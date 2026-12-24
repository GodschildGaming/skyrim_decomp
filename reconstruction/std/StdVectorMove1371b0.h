// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// VectorTarget1371b0: GUESS(low) STANDIN; the element type is unknown, a pointer stands for it here
// StdVectorMove1371b0, Element: GUESS(low); names the unit
#pragma once

#include <vector>

struct VectorTarget1371b0;

// The vector whose member is compared.
struct StdVectorMove1371b0
{
    using Element = VectorTarget1371b0*;
};
