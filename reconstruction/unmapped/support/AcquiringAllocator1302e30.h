// Source exposure: mixed (the pinned image listing; HookAllocator1382db0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, but destroy and deallocate are adapted from HookAllocator1382db0 (repository unit 0x1382db0).
// AcquiringAllocator1302e30, rebind, other, allocate, destroy, deallocate, a_count, a_object, a_block, T, U: GUESS(low) STANDIN; allocator name unknown
// HooksAreSet1382db0, Allocator3356368, g_allocator3356368: from unmapped/support/HookAllocator1382db0.h, labelled there
#pragma once

#include <cstddef>
#include <memory>

#include "HookAllocator1382db0.h"

// A standard allocator that gets memory from the installed hook and gives it back through the hooks.
template <class T>
class AcquiringAllocator1302e30 : public std::allocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = AcquiringAllocator1302e30<U>;
    };

    // Starts with no state of its own.
    AcquiringAllocator1302e30() = default;

    // Converts from the allocator of another element type; there is no state to take over.
    template <class U>
    AcquiringAllocator1302e30(const AcquiringAllocator1302e30<U>&) {}

    // Gets room for a_count elements from the installed hook, which is not tested for null.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }

    // Destroys an element in place unless the pointer is null.
    template <class U>
    void destroy(U* a_object)
    {
        if (a_object) {
            a_object->~U();
        }
    }

    // Gives a block back when both hooks are set.
    void deallocate(T* a_block, std::size_t)
    {
        if (HooksAreSet1382db0()) {
            g_allocator3356368.release(a_block);
        }
    }
};
