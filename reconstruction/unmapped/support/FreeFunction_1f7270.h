// Source exposure: mixed (community headers; sibling game-code names and bodies through the shared headers unmapped/support/FreeFunction_1c5250.h, bscore/BSTArray_3aa130.h and gamebryo/nimain/NiPointer.h, which credit fo4-private, fnv_decomp and f3_decomp; the pinned image listing).
// Code origin: original declarations for the compared function. The search helper is that of unmapped/support/FreeFunction_1c5250.h, the array append that of bscore/BSTArray_3aa130.h, the reference count that of gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// NiPointer_1f7270, NiPointer_1f7270::ptr, NiPointer_1f7270::Retain, NiPointer_1f7270::operator==, a_rhs, a_object: GUESS(low); a view of the engine's reference-counting pointer
// Object1f7270, Function1f7270, a_array, a_value: GUESS(low); the class of the objects is not identified
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "FreeFunction_1c5250.h"

// A counted pointer as the array stores it. The merged NiPointer lacks a copy that takes the reference through a helper.
template <class T>
class NiPointer_1f7270
{
public:
    NiPointer_1f7270(const NiPointer_1f7270& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }

    bool operator==(const NiPointer_1f7270& a_rhs) const { return ptr == a_rhs.ptr; }

private:
    // Takes a reference to the object, if any, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer_1f7270<NiRefObject>) == 0x08, "NiPointer_1f7270 size");

// Empty: a stand-in for the unidentified class of the objects.
class Object1f7270 : public NiRefObject
{
};

// Appends the pointer to the array unless it is there already; returns its index.
std::uint32_t Function1f7270(BSTArray<NiPointer_1f7270<Object1f7270>, BSTArrayHeapAllocator>& a_array, const NiPointer_1f7270<Object1f7270>& a_value);
