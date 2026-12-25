// Source exposure: mixed (the pinned image listing; through NiPointer.h and BSTArrayBase_86e2a0.h, CommonLibSSE-NG declarations, sibling decompilation code and CrashLogger PDB names).
// Code origin: the array template is the one of 0x71f2f0 (reconstruction/unmapped/support/CountedArray_71f2f0.h, same change); the element comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CountedArray: GUESS(low); the array of the included header
// Element82c610, object, unk08: GUESS(low) STANDIN; only the step and the counted object at 0x00 are known
#pragma once

#include <cstddef>
#include <cstdint>

#include "CountedArray_71f2f0.h"

struct Element82c610
{
    NiPointer<NiRefObject> object;  // 00
    std::uint64_t          unk08;   // 08
};
static_assert(offsetof(Element82c610, unk08) == 0x08, "unk08 offset");
static_assert(sizeof(Element82c610) == 0x10, "the step between two elements");

extern template class CountedArray<Element82c610>;
