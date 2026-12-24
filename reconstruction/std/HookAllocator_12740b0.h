// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Template from the compiler's standard headers; the source is our own instantiation.
// HookAllocator_12740b0, SharedItem1307350: GUESS(low) STANDIN
// g_allocateHook12740b0, g_freeHook12740b0: GUESS(low); the globals at 0x3356368 and 0x3356370
#pragma once

#include <cstddef>
#include <memory>
#include <utility>
#include <vector>

extern void* (*g_allocateHook12740b0)(std::size_t a_byteCount);  // 0x3356368
extern void  (*g_freeHook12740b0)(void* a_memory);               // 0x3356370

// Frees through two function pointers that the owner of the library sets; only the members these functions use.
template <class T>
struct HookAllocator_12740b0
{
    using value_type = T;

    HookAllocator_12740b0() {}

    template <class U>
    HookAllocator_12740b0(const HookAllocator_12740b0<U>&)
    {
    }

    void deallocate(T* a_items, std::size_t)
    {
        if (g_allocateHook12740b0) {
            if (g_freeHook12740b0) {
                g_freeHook12740b0(a_items);
            }
        }
    }

    bool operator==(const HookAllocator_12740b0&) const { return true; }
    bool operator!=(const HookAllocator_12740b0&) const { return false; }
};

// The items the vector shares ownership of; only their addresses are used.
struct SharedItem1307350;
