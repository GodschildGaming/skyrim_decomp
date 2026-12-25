// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template; its allocator, the item and the choice of vector member follow unmapped/support/Item1273970 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the allocator extends that of the merged unmapped/support/HookAllocator1382db0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: allocate, from HookAllocator1273970 of unmapped/support/Item1273970.h of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// HookAllocator1402fb0, HookedVector1402fb0, allocate, rebind, other, a_count: GUESS(low)
// Item1402fb0, unk00: GUESS(low) STANDIN; only the size of the item shows
// HookAllocator1382db0, g_allocator3356368: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Allocator3356368.h"
#include "HookAllocator1382db0.h"

// The allocator of HookAllocator1382db0.h, which gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator1402fb0 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator1402fb0<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

template <class T>
using HookedVector1402fb0 = std::vector<T, HookAllocator1402fb0<T>>;
static_assert(sizeof(HookedVector1402fb0<std::uint8_t>) == 0x18, "HookedVector1402fb0 size");

// An item that is copied as a whole and needs no destruction.
struct Item1402fb0
{
    std::uint64_t unk00[13];  // 00
};
static_assert(sizeof(Item1402fb0) == 0x68, "Item1402fb0 size");
