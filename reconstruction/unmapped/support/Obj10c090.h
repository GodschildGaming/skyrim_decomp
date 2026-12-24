// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x10eec0 (reconstruction/unmapped/support/Obj10eec0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x10eec0 (reconstruction/unmapped/support/Obj10eec0.cpp)
// Obj10c090, Function10c090: GUESS(low) STANDIN; the owner is not identified
// That the constant is the element limit of an allocator, and that its element is a wchar_t: GUESS(low); any element of two bytes gives the same number
#pragma once

#include <cstddef>

// guess: an allocator; only the constant it returns is known.
class Obj10c090
{
public:
    std::size_t Function10c090() const;  // compared: 0x10c090
};
