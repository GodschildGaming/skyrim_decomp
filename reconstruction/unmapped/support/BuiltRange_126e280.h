// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BuiltRange_126e280, Element1273c80, Vector1273c80, Tidy1273c80, DestroyRange, Destroy, first, last, part00, part18, unk00, unk30, a_element, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A growing array; the merged HookedVector_12735a0.h describes its items.
class Vector1273c80
{
public:
    ~Vector1273c80() { Tidy1273c80(); }

    // Destroys the items and gives the memory back.
    void Tidy1273c80();  // callee at 0x1273c80

    std::uint64_t unk00[3];  // 00
};

// An element with two such arrays.
struct Element1273c80
{
    Vector1273c80 part00;  // 00
    Vector1273c80 part18;  // 18
    std::uint64_t unk30;   // 30
};
static_assert(sizeof(Element1273c80) == 0x38, "the distance between two elements");

// Elements next to each other that this object owns.
class BuiltRange_126e280
{
public:
    ~BuiltRange_126e280();

    // Ends the life of one element unless the pointer is null.
    static void Destroy(Element1273c80* a_element)
    {
        if (a_element) {
            a_element->~Element1273c80();
        }
    }

    // Destroys the elements in [a_first, a_last).
    static void DestroyRange(Element1273c80* a_first, Element1273c80* a_last)
    {
        for (; a_first != a_last; ++a_first) {
            Destroy(a_first);
        }
    }

    Element1273c80* first;  // 00
    Element1273c80* last;   // 08
};
