// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VectorCopy1427f30, Element1427f30, unk00, unk08, First, Last, End, Ucopy, Tidy, LengthError, first, last, end: GUESS(low) STANDIN; a vector of 16-byte elements whose memory comes from the shared hook
// a_other, a_first, a_last, a_dest, myFirst, myLast, myEnd: GUESS(low) STANDIN
// g_allocator3356368, acquire: GUESS(low) STANDIN; declared in the included header, which labels them
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Allocator3356368.h"

// An element of 16 bytes.
struct Element1427f30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The three pointers of a vector of those elements.
class VectorCopy1427f30
{
public:
    VectorCopy1427f30(const VectorCopy1427f30& a_other);

    // Not reconstructed here: copies the elements into raw storage and returns the new end.
    Element1427f30* Ucopy(Element1427f30* a_first, Element1427f30* a_last, Element1427f30* a_dest);

    // Not reconstructed here: destroys the elements and frees the storage.
    void Tidy();

    // Not reconstructed here: reports a request for more elements than fit.
    [[noreturn]] static void LengthError();

    // The start of the storage.
    Element1427f30*& First() { return first; }

    // The end of the elements.
    Element1427f30*& Last() { return last; }

    // The end of the storage.
    Element1427f30*& End() { return end; }

    Element1427f30* first;  // 00
    Element1427f30* last;   // 08
    Element1427f30* end;    // 10
};
