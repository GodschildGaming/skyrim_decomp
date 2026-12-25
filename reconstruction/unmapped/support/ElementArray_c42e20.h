// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ElementArray_c42e20, Element_c42e20, InnerArray_c42e20, ConstructRange, elements, unk00, unk08, first, a_first, a_count: GUESS(low); the element types are not identified
// BSTArrayHeapAllocator, BSTArrayBase: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstdint>
#include <new>

#include "../../bssystem/BSThreadEvent_ceb2d0.h"

struct InnerArray_c42e20 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    InnerArray_c42e20() {}
};
static_assert(sizeof(InnerArray_c42e20) == 0x18, "InnerArray_c42e20 size");

// A word followed by an empty array; the word is not given a value.
struct Element_c42e20
{
    std::uint64_t     unk00;  // 00
    InnerArray_c42e20 unk08;  // 08
};
static_assert(sizeof(Element_c42e20) == 0x20, "Element_c42e20 size");

template <class T>
class ElementArray_c42e20
{
public:
    // Constructs a_count elements in the array's storage, from a_first on.
    void ConstructRange(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* first = elements + a_first;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (&first[i]) T;
        }
    }

    T* elements;  // 00
};
