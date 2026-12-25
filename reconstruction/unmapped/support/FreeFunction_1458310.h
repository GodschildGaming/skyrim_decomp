// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Alloc_1458310, g_alloc3356368, Free_1458310: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <vector>

extern void* (*g_alloc3356368)(std::size_t);

void Free_1458310(void* a_ptr);

template <class T>
struct Alloc_1458310
{
    using value_type = T;

    Alloc_1458310() = default;

    template <class U>
    Alloc_1458310(const Alloc_1458310<U>&)
    {}

    T* allocate(std::size_t a_count)
    {
        // NOTE: original function does not check g_alloc3356368 for null.
        return static_cast<T*>(g_alloc3356368(a_count * sizeof(T)));
    }

    void deallocate(T* a_ptr, std::size_t)
    {
        Free_1458310(a_ptr);
    }

    template <class U, class... Args>
    void construct(U* a_ptr, Args&&... a_args)
    {
        ::new (static_cast<void*>(a_ptr)) U(static_cast<Args&&>(a_args)...);
    }
};

template <class T, class U>
bool operator==(const Alloc_1458310<T>&, const Alloc_1458310<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const Alloc_1458310<T>&, const Alloc_1458310<U>&)
{
    return false;
}
