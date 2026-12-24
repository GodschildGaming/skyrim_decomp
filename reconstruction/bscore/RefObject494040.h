// Source exposure: mixed (the pinned image listing; through BSScrapArray_9c5200.h and NiPointer.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the array, the smart pointer and their bodies come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// RefObject494040, Element494040, object, unk08: GUESS(low) STANDIN; only the reference and the size of an element are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiPointer.h"
#include "BSScrapArray_9c5200.h"

// Empty: the class of the referenced objects is not identified.
class RefObject494040 : public NiRefObject
{
};

struct Element494040
{
    NiPointer<RefObject494040> object;  // 00
    std::uint64_t              unk08;   // 08
};
static_assert(sizeof(Element494040) == 0x10, "Element494040 size");
