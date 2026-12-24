// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, on the merged array classes of bscore/BSTArray.h.
// SPDX-License-Identifier: CC0-1.0
// ArrayEnd_385ad0, End, Element385ad0, unk00-unk40, ArrayIterator385ad0, at: GUESS(low) STANDIN; the element type is not identified, only its size
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTArray.h"

struct Element385ad0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
};
static_assert(sizeof(Element385ad0) == 0x48, "Element385ad0 size");

// guess: an iterator class of one pointer; the caller passes the storage for the result.
class ArrayIterator385ad0
{
public:
    explicit ArrayIterator385ad0(Element385ad0* a_at) : at(a_at) {}

    Element385ad0* at;  // 00
};

// The merged BSTArray lacks this function.
class ArrayEnd_385ad0 : public BSTArray<Element385ad0>
{
public:
    ArrayIterator385ad0 End() const;
};
