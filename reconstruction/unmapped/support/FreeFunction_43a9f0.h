// Source exposure: mixed (community headers; sibling game-code names and bodies through the shared headers unmapped/support/FreeFunction_1c5250.h, bscore/BSTArray_3aa130.h and gamebryo/nimain/NiPointer.h, which credit fo4-private, fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: stamped as a twin of 0x1f7270 (reconstruction/unmapped/support/FreeFunction_1f7270.h, same change), whose counted pointer it uses; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// Object43a9f0, Function43a9f0, a_array, a_value: GUESS(low); the class of the objects is not identified
#pragma once

#include <cstdint>

#include "FreeFunction_1f7270.h"

// Empty: a stand-in for the unidentified class of the objects.
class Object43a9f0 : public NiRefObject
{
};

// Appends the pointer to the array unless it is there already; returns its index.
std::uint32_t Function43a9f0(BSTArray<NiPointer_1f7270<Object43a9f0>, BSTArrayHeapAllocator>& a_array, const NiPointer_1f7270<Object43a9f0>& a_value);
