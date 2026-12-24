// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; an explicit instantiation of the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// StdVectorCopy11ef00, Element: GUESS(low); names the unit and the element type of the merged vector instantiation
#pragma once

#include <vector>

#include "VectorElement11cb40.h"

// The vector whose member is compared; its elements take 0x170 bytes.
struct StdVectorCopy11ef00
{
    using Element = VectorElement11cb40;
};

// The copy loop is a function of its own at 0x11fbb0; it is only declared here.
extern template VectorElement11cb40* std::_Uninitialized_copy<VectorElement11cb40*, VectorElement11cb40*, std::allocator<VectorElement11cb40>>(
    VectorElement11cb40*, VectorElement11cb40*, VectorElement11cb40*, std::allocator<VectorElement11cb40>&);
