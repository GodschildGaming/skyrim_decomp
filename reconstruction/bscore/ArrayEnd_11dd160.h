// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x385ad0 (same change); only the class differs.
// SPDX-License-Identifier: CC0-1.0
// ArrayEnd_11dd160, End: GUESS(low) STANDIN; the element type is not identified, only its size
#pragma once

#include "ArrayEnd_385ad0.h"

// The merged BSTArray lacks this function.
class ArrayEnd_11dd160 : public BSTArray<Element385ad0>
{
public:
    ArrayIterator385ad0 End() const;
};
