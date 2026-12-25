// Source exposure: mixed (the pinned image listing; through BSTSmartPointer.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from PairArray_58eb10.h, the smart pointer from BSTSmartPointer.h.
// SPDX-License-Identifier: CC0-1.0
// RefObject9ec2a0: GUESS(low) STANDIN; the class the pointers refer to is not known, only its size and its reference count
// unk08, unk10, unk18: GUESS(low)
#pragma once

#include "BSTSmartPointer.h"
#include "PairArray_58eb10.h"

// The shared object that the elements point to; it has nothing to destroy.
class RefObject9ec2a0 : public BSIntrusiveRefCounted
{
public:
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(RefObject9ec2a0) == 0x20, "the size given back to the heap");
