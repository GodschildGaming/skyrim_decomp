// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the compiler's standard vector with an allocator reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator12655f0, a_count, a_memory, a_target, a_arg: GUESS(low) STANDIN
// T, U, Arg: GUESS(low) STANDIN
// Element1273a30, Element1285760, Element1285830, Element12b9190, Element1301280, Element13a0260, Element13ac0b0, Element1427440, Element143b290, Element13180a0, Element1344c50, unk00: GUESS(low) STANDIN; only the element size is known, one element type per vector
#pragma once

#include <cstddef>
#include <new>
#include <utility>
#include <vector>

#include "../unmapped/support/Allocator3356368.h"

// Gives a standard container its memory from the global hook.
template <class T>
struct HookAllocator12655f0
{
    using value_type = T;

    // Memory for a_count elements.
    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    // Gives memory back while the hook is set.
    void deallocate(T* a_memory, std::size_t)
    {
        if (a_memory && g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }

    // Builds one element in place.
    template <class U, class Arg>
    void construct(U* a_target, Arg&& a_arg)
    {
        ::new (static_cast<void*>(a_target)) U(std::forward<Arg>(a_arg));
    }

    // Ends one element's life.
    template <class U>
    void destroy(U* a_target)
    {
        a_target->~U();
    }
};

// The hook is shared, so memory from one allocator can go back through any other.
template <class T, class U>
bool operator==(const HookAllocator12655f0<T>&, const HookAllocator12655f0<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const HookAllocator12655f0<T>&, const HookAllocator12655f0<U>&)
{
    return false;
}

// One element type per vector. Two insertions that call the same out-of-line vector members share one.
// guess: which insertion a _Reallocate_exactly belongs to; nothing they share shows it.
struct Element1273a30
{
    void* unk00;  // 00
};

struct Element1285760
{
    void* unk00;  // 00
};

struct Element1285830
{
    void* unk00;  // 00
};

struct Element12b9190
{
    void* unk00;  // 00
};

struct Element1301280
{
    void* unk00;  // 00
};

struct Element13a0260
{
    void* unk00;  // 00
};

struct Element13ac0b0
{
    void* unk00;  // 00
};

struct Element1427440
{
    void* unk00;  // 00
};

struct Element143b290
{
    void* unk00;  // 00
};

struct Element13180a0
{
    int unk00;  // 00
};

struct Element1344c50
{
    int unk00;  // 00
};
