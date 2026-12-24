// Source exposure: mixed (sibling game-code names and body, through a matched unit; the pinned image listing and its run-time type information; community headers).
// Code origin: original reconstruction from the pinned image listing, except Append, which is adapted (see Adapted bodies); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator, BSScrapArrayAllocator: EXE_RTTI; the functors' type information spells them
// QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission); through reconstruction/bscore/BSTArray_3aa130.h
// Allocate, Reallocate, Deallocate, ScrapHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the method names are those of IAllocatorFunctor there
// pHeap, pBuffer, iAllocSize, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount: GUESS(low)
// UniqueArray179ef0, AddUnique, Find, Append, kNotFound, functor, a_value, a_index, found, index, slot, item, total, T, A: GUESS(low) STANDIN
// Object179ef0, Object3c9860, Object4d15e0, Object58e060, Objectfdd1a0, Object1ac0d0, Object2b5e20, Object3db500, Object4c86d0, Object764d10, Objectbe1ff0, Object11f0000: GUESS(low) STANDIN; the element types are not known, only that they are 8 bytes wide
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through bscore/BSTArray_3aa130)
// Adapted bodies: UniqueArray179ef0::Append from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through BSTArray::Add in reconstruction/bscore/BSTArray_3aa130.h; it stores an existing value in place of building one
// The arrays, their growth step and the functor come from reconstruction/bscore/BSTArray_3aa130.h, which labels them.
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSTArray_3aa130.h"

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    ScrapHeap*    pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// A growable array that holds each element once.
template <class T, class A>
class UniqueArray179ef0 : public BSTArray<T, A>
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Appends the value unless it is already there. Returns its index, or kNotFound when there is no room.
    std::uint32_t AddUnique(const T& a_value)
    {
        std::uint32_t index = Find(a_value);
        if (index == kNotFound) {
            index = Append(a_value);
        }
        return index;
    }

private:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->QBuffer())[a_index]; }

    // The index of the value, or kNotFound when the array does not hold it.
    std::uint32_t Find(const T& a_value)
    {
        std::uint32_t       found = kNotFound;
        const std::uint32_t total = this->iSize;
        for (std::uint32_t index = 0; index < total; ++index) {
            if (found != kNotFound) {
                break;
            }
            if ((*this)[index] == a_value) {
                found = index;
            }
        }
        return found;
    }

    // Grows the array by one element and stores the value there.
    std::uint32_t Append(const T& a_value)
    {
        const BSTArrayAllocatorFunctor<A> functor(this);
        std::uint32_t                     index = this->AddUninitialized(functor, this->QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            // A pointer-sized index: a guess from the shape of the code; the original spelling is not known.
            const std::size_t slot = index;
            T&                item = static_cast<T*>(this->QBuffer())[slot];
            item = a_value;
        }
        return index;
    }
};

// The element types.
class Object179ef0;
class Object3c9860;
class Object4d15e0;
class Object58e060;
class Objectfdd1a0;
class Object1ac0d0;
class Object2b5e20;
class Object3db500;
class Object4c86d0;
class Object764d10;
class Objectbe1ff0;
class Object11f0000;
