// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StaticArray_17c6430, g_array3486928, g_array3486940: GUESS(low); global arrays, named after their addresses; the element types are not known
// BSTArrayAllocator, BSTArraySize, Deallocate, data, size: from the included header, labelled there
#pragma once

#include "bscore/IOManager.h"

// An array of elements that need no destruction.
class StaticArray_17c6430 : public BSTArrayAllocator, public BSTArraySize
{
public:
    // Starts out empty; the bases set every field.
    StaticArray_17c6430() {}

    // Gives the storage back.
    ~StaticArray_17c6430()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};

extern StaticArray_17c6430 g_array3486928;  // address 0x3486928
extern StaticArray_17c6430 g_array3486940;  // address 0x3486940
