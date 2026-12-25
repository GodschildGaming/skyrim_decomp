// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// PointerArray_1c5680, ArrayCount1c5680, SetAt1c5680, Function0ce0ab0, owner, data, capacity, unk0C, count, size, a_owner, a_functor, a_data, a_capacity, a_index, a_elementSize, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayHeapAllocator;

template <class Allocator>
struct BSTArrayAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(void* a_owner) : owner(a_owner) {}
    virtual ~BSTArrayAllocatorFunctor() {}

    void* owner;  // 08
};

struct ArrayCount1c5680
{
    // guess: makes room for the element at the index; false when that fails. Callee at 0xce0ab0.
    bool Function0ce0ab0(const BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>& a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elementSize);

    std::uint32_t size;  // 00
};

// An array of pointers on the engine heap; what they point to is not known here.
struct PointerArray_1c5680
{
    bool SetAt1c5680(std::uint32_t a_index, void* a_value);  // compared: 0x1c5680

    void** data;             // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    ArrayCount1c5680 count;  // 10
};
static_assert(offsetof(PointerArray_1c5680, count) == 0x10, "the count follows the storage");
