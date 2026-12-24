// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// VectorTarget13d610: GUESS(low) STANDIN; the element type is unknown, a pointer stands for it here
// StdVectorMove13d610, Element: GUESS(low); names the unit
#pragma once

#include <vector>

struct VectorTarget13d610;

// The vector whose member is compared.
struct StdVectorMove13d610
{
    using Element = VectorTarget13d610*;
};
