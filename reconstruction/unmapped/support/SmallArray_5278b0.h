// Source exposure: mixed (the pinned image listing; BSTArray.h on main, which draws on community declarations; the merged unit 0x544790).
// Code origin: Stamped as a twin of 0x544790 (unmapped/support/Function_544790): statement order copied; the storage classes come from bscore/BSTArray.h and the element type is read from this function's listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SmallArray_5278b0, Element5278b0, Element5278b0::unk00, Element5278b0::object, HavokObject5278b0, HavokObject5278b0::Release, HavokPointer5278b0, HavokPointer5278b0::ptr, element, count, i: GUESS(low)
#pragma once

#include "../../bscore/BSTArray.h"

#include <cstddef>
#include <cstdint>

// A counted Havok object.
class HavokObject5278b0
{
public:
    void Release();  // callee at 0xaa2770, the reference release of hkReferencedObject
};

// Holds one reference to a Havok object.
struct HavokPointer5278b0
{
    // Gives the reference back and leaves the pointer empty.
    ~HavokPointer5278b0()
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = nullptr;
    }

    HavokObject5278b0* ptr;  // 00
};

// One element: eight bytes this function does not read, then the pointer.
struct Element5278b0
{
    std::uint64_t      unk00;   // 00
    HavokPointer5278b0 object;  // 08
};
static_assert(sizeof(Element5278b0) == 0x10, "Element5278b0 size");

// A small array with room for one element inside itself.
class SmallArray_5278b0 : public BSTSmallArrayHeapAllocator, public BSTArrayBase
{
public:
    ~SmallArray_5278b0();  // compared: 0x5278b0
};
static_assert(sizeof(SmallArray_5278b0) == 0x20, "SmallArray_5278b0 size");
