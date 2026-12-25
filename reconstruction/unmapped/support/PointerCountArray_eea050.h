// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// PointerCountArray_eea050::SetMaxSize, PointerCountArray_eea050: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// base, maxSize, size, usedSize, a_maxSize, saved, index: GUESS(low); changes the capacity of an array of numbers and keeps the count of used ones
#pragma once

#include <cstdint>

#include "bscore/Unlockeac790.h"
#include "bscore/Unlockeaca30.h"

// An array of numbers in which zero means unused.
class PointerCountArray_eea050
{
public:
    virtual ~PointerCountArray_eea050();  // 00

    void SetMaxSize(std::uint32_t a_maxSize);

    std::uint32_t* base;      // 08
    std::uint32_t  maxSize;   // 10
    std::uint32_t  size;      // 14
    std::uint32_t  usedSize;  // 18
};
