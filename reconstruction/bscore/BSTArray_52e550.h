// Source exposure: mixed (2013 map symbol names; community and sibling declarations through the included bsshader/ShadowSceneNode.h; the pinned image listing).
// Code origin: written from the pinned image listing; the test for room follows BSTArray125c000::Reserve of this author's own unit for 0x125c000 (unmapped/support/FreeFunction_125c000, in the open pull request 3683, not merged yet).
// Adapted bodies: BSTArray_52e550::Reserve, FirstItem and LastItem, after reconstruction/unmapped/support/FreeFunction_125c000.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray_52e550: STANDIN SYMBOLS(tesv-2013-map); there BSTArray
// AppendTo, SetAllocSize_ce0c10: SYMBOLS(tesv-2013-map)
// Reserve, Size, FirstItem, LastItem, T, item, last, done, ok, a_to, a_size, a_array, a_allocator, a_allocSize, a_newSize, a_itemSize: GUESS(low)
// BSMultiBoundAABB_52e550: STANDIN SYMBOLS(tesv-2013-map); the map has this function for NiPointer<BSMultiBoundAABB>, and that this address is that one is a guess: it lies among the functions of TESWaterSystem, whose object file the map gives for it
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, NiPointer, NiRefCounted: from the included header, labelled there
#pragma once

#include <cstdint>

#include "bsshader/ShadowSceneNode.h"

// Gives an array room for more elements; false when there is no memory. The map has it as a member of BSTArrayBase,
// which the included header declares without it.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

// The merged BSTArray with the function that appends its elements to another array, which that class lacks.
template <class T>
class BSTArray_52e550 : public BSTArray<T, BSTArrayHeapAllocator>
{
public:
    // Adds a copy of every element to the end of another array; false when that array cannot get the room.
    bool AppendTo(BSTArray_52e550& a_to) const
    {
        bool done = false;
        if (a_to.Reserve(a_to.Size() + Size())) {
            done = true;
            for (const T *item = FirstItem(), *last = LastItem(); item != last; ++item) {
                a_to.Add(*item);
            }
        }
        return done;
    }

private:
    std::uint32_t Size() const { return this->iSize; }

    // The ends of the array; both are null when it is empty.
    const T* FirstItem() const { return this->iSize == 0 ? nullptr : static_cast<const T*>(this->pBuffer); }
    const T* LastItem() const { return this->iSize == 0 ? nullptr : static_cast<const T*>(this->pBuffer) + this->iSize; }

    // Makes room for a number of elements; the size stays.
    bool Reserve(std::uint32_t a_size)
    {
        bool ok = true;
        if (this->iAllocSize < a_size) {
            ok = SetAllocSize_ce0c10(this, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), this->iAllocSize, a_size, sizeof(T));
        }
        return ok;
    }
};

// A bounding box, declared as a counted object only: the merged headers of BSMultiBoundAABB do not work with the array used here.
class BSMultiBoundAABB_52e550 : public NiRefCounted
{
};

extern template bool BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>::AppendTo(BSTArray_52e550<NiPointer<BSMultiBoundAABB_52e550>>&) const;  // compared: 0x52e550
