// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner13e3a50, Owner13e3a50::Function13e3a50, First13e3a50, First13e3a50::operator=, First13e3a50::unk00, Second13e3a50, Second13e3a50::operator=, Second13e3a50::unk00, Element13e3a50, Element13e3a50::first, Element13e3a50::second: GUESS(low) STANDIN; only what the code uses is declared
// a_dest, a_first, a_last, a_source: GUESS(low) STANDIN; placeholder names
// copy: GUESS(low) STANDIN; placeholder names
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>

// guess: the first part of an element.
struct First13e3a50
{
    // Assignment at 0x1383fd0, declared only.
    First13e3a50& operator=(const First13e3a50& a_source);
    std::uint64_t unk00[0x89];  // 00 (copied with the element; the function reads nothing here on its own)
};
static_assert(sizeof(First13e3a50) == 0x448, "First13e3a50 size");

// guess: the second part of an element.
struct Second13e3a50
{
    // Assignment at 0x13d2c80, declared only.
    Second13e3a50& operator=(const Second13e3a50& a_source);
    std::uint64_t unk00[0x47];  // 00 (copied with the element; the function reads nothing here on its own)
};
static_assert(sizeof(Second13e3a50) == 0x238, "Second13e3a50 size");

// guess: one element of the copied range; its implicit assignment assigns the two parts one after the other.
struct Element13e3a50
{
    First13e3a50 first;    // 000
    Second13e3a50 second;  // 448
};
static_assert(sizeof(Element13e3a50) == 0x680, "Element13e3a50 size");

// A holder for the compared function, which is a static member function.
class Owner13e3a50
{
public:
    // Copies [a_first, a_last) onto the range starting at a_dest with the standard copy and returns the end of the
    // written range; each element is assigned part by part.
    static Element13e3a50* Function13e3a50(Element13e3a50* a_first, Element13e3a50* a_last, Element13e3a50* a_dest);
};
