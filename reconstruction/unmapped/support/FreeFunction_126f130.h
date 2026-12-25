// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function126f130, Allocator_126f130, InlineText_126f130, Container_126f130, rebind, other, deallocate, destroy, Append, Get, heap, length, inlineText, count, storage, local, ClearStorage_126f130, gAllocator_126f130, gFree_126f130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <type_traits>
#include <vector>

extern void* gAllocator_126f130;
extern void (*gFree_126f130)(void*);

template <class T>
struct Allocator_126f130 : std::allocator<T>
{
    using value_type = T;

    template <class U>
    struct rebind
    {
        using other = Allocator_126f130<U>;
    };

    Allocator_126f130() = default;

    template <class U>
    Allocator_126f130(const Allocator_126f130<U>&)
    {
    }

    void deallocate(T* block, std::size_t)
    {
        if (gAllocator_126f130 != nullptr && gFree_126f130 != nullptr) {
            gFree_126f130(block);
        }
    }

    template <class U>
    void destroy(U* object)
    {
        if (object != nullptr) {
            object->~U();
        }
    }
};

struct InlineText_126f130
{
    InlineText_126f130(const InlineText_126f130& other)
        : length(0)
    {
        inlineText[0] = '\0';
        heap.clear();
        Append(other.Get(), other.length);
    }

    InlineText_126f130& operator=(const InlineText_126f130& other);

    void Append(const char* text, std::size_t count);

    const char* Get() const
    {
        return heap.capacity() > 0 ? heap.data() : inlineText;
    }

    std::vector<char, Allocator_126f130<char>> heap;            // 0x00
    std::size_t                                length;          // 0x18
    char                                       inlineText[64];  // 0x20
};
static_assert(sizeof(InlineText_126f130) == 0x60, "InlineText_126f130 size");

struct Container_126f130
{
    InlineText_126f130* local()
    {
        return reinterpret_cast<InlineText_126f130*>(storage);
    }

    const InlineText_126f130* local() const
    {
        return reinterpret_cast<const InlineText_126f130*>(storage);
    }

    std::vector<InlineText_126f130, Allocator_126f130<InlineText_126f130>> heap;  // 0x00
    std::size_t                                                            count; // 0x18
    std::aligned_storage_t<sizeof(InlineText_126f130), alignof(InlineText_126f130)> storage[1];  // 0x20
};
static_assert(offsetof(Container_126f130, count) == 0x18, "count offset");
static_assert(offsetof(Container_126f130, storage) == 0x20, "storage offset");

void ClearStorage_126f130(Container_126f130* self);
Container_126f130* Function126f130(Container_126f130* self, const Container_126f130* rhs);
