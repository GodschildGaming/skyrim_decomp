// Source exposure: mixed (the pinned image listing; through Object1203e30.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ElementArray_11dca70, DestroyRange, elements, a_first, a_count: GUESS(low) STANDIN; the class that owns the array is not known
// Element_1203c50, Element_1203e30, value, unk00, unk08, unk38: GUESS(low) STANDIN; the elements, 0x48 bytes long in both arrays
// Object1203e30: from the included header, labelled there
#pragma once

#include <cstdint>

#include "Object1203e30.h"

// An element whose destructor is a function of its own.
struct Element_1203c50
{
    ~Element_1203c50();  // callee at 0x1203c50; the merged Obj1203c50::Function1203c50

    std::uint64_t unk00;     // 00
    std::uint64_t unk08[8];  // 08
};
static_assert(sizeof(Element_1203c50) == 0x48, "Element_1203c50 size");

// An element whose first part has a destructor.
struct Element_1203e30
{
    Object1203e30 value;     // 00
    std::uint64_t unk38[2];  // 38
};
static_assert(sizeof(Element_1203e30) == 0x48, "Element_1203e30 size");

// A partial view of an array: only the pointer to its elements is declared.
template <class T>
class ElementArray_11dca70
{
public:
    void DestroyRange(std::uint32_t a_first, std::uint32_t a_count);

    T* elements;  // 00
};
