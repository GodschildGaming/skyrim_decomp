// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names and layouts; sibling source through the included NiPointer.h).
// Code origin: written from the pinned image listing; the class form with its out-of-line base destructor and tagged deallocation follows the matched 0x10ee580 (reconstruction/bshavok/Owner10ee580.h), and the array that frees itself follows bhkCinfoArray (reconstruction/bshavok/bhkRigidBody.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAvoidBox, hkpAabbPhantom: STANDIN EXE_RTTI; the table that holds the function in slot 0, and its nearest base
// AvoidBoxHeapArray, Release, FreeElements, a_data, a_count, allocator: GUESS(low) STANDIN
// unk010, unk130, unk140, unk148, unk150, a_ptr, a_size: GUESS(low)
// hkReferencedObjectInlineView, DeallocateTagged, hkHeapArray, Allocator20bce08, Global20bce08, NiPointer, NiRefObject: from bshavok/hkReferencedObjectInlineView.h, bshavok/hkHeapArray_b96a60.h, unmapped/support/Global20bce08.h and gamebryo/nimain/NiPointer.h, labelled there; the class of the counted object is a guess from its count and its second virtual slot
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"
#include "gamebryo/nimain/NiPointer.h"

// An array of four-byte elements that gives its storage back when it goes away.
class AvoidBoxHeapArray : public hkHeapArray<std::uint32_t>
{
public:
    // Gives the storage back.
    ~AvoidBoxHeapArray() { Release(); }

    // Empties the array and gives its storage back.
    // noexcept: the unwind table of the compared function ends an exception from the allocator call in a terminate state.
    void Release() noexcept
    {
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeElements(_data, _capacityAndFlags & 0x3FFFFFFF);
        }
        _data = nullptr;
        _capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    // Hands a block of elements back to the global heap.
    static void FreeElements(std::uint32_t* a_data, std::int32_t a_count)
    {
        Allocator20bce08& allocator = Global20bce08::unk;
        allocator.BufFree(a_data, a_count * static_cast<std::int32_t>(sizeof(std::uint32_t)));
    }
};

// The bases between this one and the counted base are left out.
class hkpAabbPhantom : public hkReferencedObjectInlineView
{
public:
    // Declared only: the merged unmapped/support/Ownerb4e440_b4e440.h has its body under a placeholder name.
    ~hkpAabbPhantom() override;  // callee at 0xb4e440

    std::uint64_t unk010[36];  // 010
};
static_assert(sizeof(hkpAabbPhantom) == 0x130, "hkpAabbPhantom size");

// The merged bshavok/hkAvoidBox_108d990.h has the constructor; its members release themselves out of line, so this
// unit keeps its own view.
class hkAvoidBox : public hkpAabbPhantom
{
public:
    // Only makes the compiler emit the table and the compared function; see the .cpp.
    hkAvoidBox();
    // The destructor is the compiler's own: it drops the counted object, frees the array, then destroys the phantom.
    // Its scalar deleting form is compared: 0x108f110.

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    AvoidBoxHeapArray      unk130;      // 130
    std::uint32_t          unk140;      // 140
    NiPointer<NiRefObject> unk148;      // 148
    std::uint64_t          unk150[20];  // 150
};
static_assert(offsetof(hkAvoidBox, unk130) == 0x130, "hkAvoidBox::unk130 offset");
static_assert(offsetof(hkAvoidBox, unk148) == 0x148, "hkAvoidBox::unk148 offset");
static_assert(sizeof(hkAvoidBox) == 0x1F0, "the size the deleting destructor frees");
