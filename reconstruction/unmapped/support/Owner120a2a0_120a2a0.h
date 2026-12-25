// Source exposure: mixed (the pinned image listing; the list of the included List6b7650.h, whose array draws on sibling game code, type information and community headers; the pointer of the included Reference6b7650.h, from community headers).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner120a2a0, Element120a2a0, Subject120a2a0, Point120a2a0, Function120a2a0: GUESS(low) STANDIN; only what the function uses is declared
// x, y, z, unk00, elements, a_subject, a_position, a_object, a_other: GUESS(low)
// List6b7650, SmallStorage6b7650, Emplace: from unmapped/support/List6b7650.h, labelled there
// Reference6b7650: from unmapped/support/Reference6b7650.h, labelled there
// CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "List6b7650.h"
#include "Reference6b7650.h"

// What an element is about; it is only handed on.
class Subject120a2a0;

// Three numbers that are copied one by one; guess: a position.
struct Point120a2a0
{
    // Copies the three numbers.
    Point120a2a0(const Point120a2a0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point120a2a0) == 0x0C, "Point120a2a0 size");

// An element of the list. The function never looks into one.
class Element120a2a0
{
public:
    Element120a2a0(Subject120a2a0* a_subject, const Point120a2a0& a_position, const Reference6b7650<CountedObject>& a_object);  // callee at 0x1203890, not reconstructed here

    std::uint64_t unk00[7];  // 00
};
static_assert(sizeof(Element120a2a0) == 0x38, "Element120a2a0 size");

// The object that keeps the list.
class Owner120a2a0
{
public:
    // Appends an element made from the three arguments. Returns its index, or kNoIndex6b7650 when there is no room.
    std::uint32_t Function120a2a0(Subject120a2a0* a_subject, const Point120a2a0& a_position, const Reference6b7650<CountedObject>& a_object);  // compared: 0x120a2a0

    std::uint64_t                                                              unk00;     // 00
    List6b7650<Element120a2a0, SmallStorage6b7650<2 * sizeof(Element120a2a0)>> elements;  // 08; two elements fit in place
};
static_assert(offsetof(Owner120a2a0, elements) == 0x08, "Owner120a2a0::elements offset");
