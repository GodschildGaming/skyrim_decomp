// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this author's own unit for 0x385ad0 (same change); only the class and the array it derives from differ.
// SPDX-License-Identifier: CC0-1.0
// ArrayEnd_11c7d60, End: GUESS(low) STANDIN; the element type is not identified, only its size
#pragma once

#include "ArrayEnd_385ad0.h"

// The merged BSScrapArray lacks this function.
class ArrayEnd_11c7d60 : public BSScrapArray<Element385ad0>
{
public:
    ArrayIterator385ad0 End() const;
};
