// Source exposure: mixed (the pinned image listing; the included FreeFunction_1186a0.h, which names the community and sibling sources it draws on).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; the body follows repository unit 0x1186a0, which is the same copy as a function that is passed the allocator.
// Owner117f20, CopyRange, allocator, a_first, a_last, a_dest, backout: GUESS(low) STANDIN; only what the code uses is declared
// BSString, Backout1186a0, Backout1186a0::Append, Backout1186a0::Release: from unmapped/support/FreeFunction_1186a0.h, labelled there
#pragma once

#include <memory>

#include "FreeFunction_1186a0.h"

// guess: a growable array of strings that starts with its allocator, as the standard library's vector does; only the
// allocator is declared.
class Owner117f20
{
public:
    // Copies the strings from a_first up to a_last into raw storage at a_dest and returns the end of the copies. When a copy
    // fails, the ones made so far are destroyed again.
    BSString* CopyRange(const BSString* a_first, const BSString* a_last, BSString* a_dest);  // compared: 0x117f20

    std::allocator<BSString> allocator;  // 00
};
