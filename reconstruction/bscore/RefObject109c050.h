// Source exposure: mixed (the pinned image listing; through BSScrapArray_9c5200.h and NiPointer.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the array, the smart pointer and their bodies come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// RefObject109c050, Base109c050: GUESS(low) STANDIN; the class the pointers refer to is not known, only that its reference count is in a base class at offset 10
// unk08: GUESS(low)
#pragma once

#include "../gamebryo/nimain/NiPointer.h"
#include "BSScrapArray_9c5200.h"

// guess: a base with a virtual table; the listing shows only that it takes 16 bytes in front of the counted base.
class Base109c050
{
public:
    virtual ~Base109c050();

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Base109c050) == 0x10, "the offset of the counted base");

// Empty: only its bases are known.
class RefObject109c050 : public Base109c050, public NiRefObject
{
};
