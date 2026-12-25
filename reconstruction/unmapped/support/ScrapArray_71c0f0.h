// Source exposure: mixed (community declarations through the array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the storage and the count come from the merged array header.
// SPDX-License-Identifier: CC0-1.0
// ScrapArray_71c0f0, Element71c0f0, Element71c0f0::unk08, element, count: GUESS(low) STANDIN; only the element size and its virtual destructor are known
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"

class Element71c0f0
{
public:
    virtual ~Element71c0f0();

    std::uint8_t unk08[0x60];  // 08
};
static_assert(sizeof(Element71c0f0) == 0x68, "the step between two elements");

// A scratch array whose elements have a destructor.
class ScrapArray_71c0f0 : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    ~ScrapArray_71c0f0();  // compared: 0x71c0f0
};
