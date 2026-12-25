// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original instantiations of templates from the compiler's standard headers; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StdSetNodes12ff310, HookAllocator12ff310, Set12ff310, Tree12ff310, value, unk08, allocate, deallocate, rebind, a_left, a_right, a_count, a_data: GUESS(low) STANDIN; stand-in element of the stored size
// gGlobalAllocFn: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <set>

#include "../unmapped/support/FreeFunction_14261c0.h"

// Stands for the elements, whose real type is not known.
struct StdSetNodes12ff310
{
    std::uint64_t value;       // 00
    std::uint64_t unk08[22];  // 08
};
static_assert(sizeof(StdSetNodes12ff310) == 0xB8, "StdSetNodes12ff310 size");

// Orders the elements of the set.
inline bool operator<(const StdSetNodes12ff310& a_left, const StdSetNodes12ff310& a_right)
{
    return a_left.value < a_right.value;
}

// A standard allocator that gets its memory from the program's global hook.
template <class T>
class HookAllocator12ff310 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator12ff310<U>;
    };

    HookAllocator12ff310() = default;
    template <class U>
    HookAllocator12ff310(const HookAllocator12ff310<U>&)
    {}

    // Returns room for a_count elements.
    T* allocate(std::size_t a_count) { return static_cast<T*>(gGlobalAllocFn(a_count * sizeof(T))); }

    void deallocate(T* a_data, std::size_t a_count);  // callee at 0x12ff9d0
};

using Set12ff310 = std::set<StdSetNodes12ff310, std::less<StdSetNodes12ff310>, HookAllocator12ff310<StdSetNodes12ff310>>;
using Tree12ff310 = Set12ff310::_Mybase::_Mybase;
