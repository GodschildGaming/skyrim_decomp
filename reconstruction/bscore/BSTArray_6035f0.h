// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray_6035f0, DestroyRange, a_first, a_count: GUESS(low); an array of the game's kind
// Element_6039d0, Element_7c2c20: GUESS(low) STANDIN; the element classes of the two arrays are not known
// BSTArrayAllocator, BSTArraySize, Deallocate, data, size: from the included header, labelled there
#pragma once

#include <cstdint>

#include "bscore/IOManager.h"

struct Element_6039d0;
struct Element_7c2c20;

// An array that owns its elements.
template <class T>
class BSTArray_6035f0 : public BSTArrayAllocator, public BSTArraySize
{
public:
    // Destroys the elements and gives their storage back.
    ~BSTArray_6035f0()
    {
        if (data) {
            DestroyRange(0, size);
            Deallocate();
            size = 0;
        }
    }

    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);  // callees at 0x6039d0 and 0x7c2c20
};
