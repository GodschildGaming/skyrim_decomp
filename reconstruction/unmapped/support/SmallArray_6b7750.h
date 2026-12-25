// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched twin 0x61ff20.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArrayAllocatorFunctor, BSTSmallArrayHeapAllocator: EXE_RTTI; the functor's type information spells both
// BSTArrayBase, BSTArrayBase::IAllocatorFunctor, Allocate, Reallocate, Deallocate, local, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::Reserve, QAllocSize, SmallArray_6b7750, SmallArray_6b7750::ReserveMore, unk04, size, storage, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_allocator, a_capacity, a_wanted, a_extra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    void Reserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_wanted, std::uint32_t a_itemSize);  // callee at 0xce0c10

    std::uint32_t size;  // 00
};

// Storage for a few elements in place, or a heap block once they no longer fit.
template <std::uint32_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // How many elements fit.
    std::uint32_t QAllocSize() const { return capacity; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00; set while the elements are in place
    std::uint32_t unk04;          // 04
    std::uint8_t  storage[InlineBytes];  // 08
};

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(A* a_allocator) :
        allocator(a_allocator)
    {
    }

    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return allocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { allocator->Deallocate(); }

    A* allocator;  // 08
};

// A small array of eight-byte elements with room for one in place.
class SmallArray_6b7750 : public BSTSmallArrayHeapAllocator<8>, public BSTArrayBase
{
public:
    void ReserveMore(std::uint32_t a_extra);  // compared: 0x6b7750
};
static_assert(sizeof(BSTSmallArrayHeapAllocator<8>) == 0x10, "the count follows the storage");
