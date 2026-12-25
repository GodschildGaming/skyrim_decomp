// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from reconstruction/unmapped/support/Owner12cbd60.h (the release step and the destruction of one element) and Owner12cbd60.cpp (the loop over the elements), with the rest written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector134fe40, Element134fe40, Destroy, DestroyRange, HasAllocator, Free, first, last, end, unk00, unk01, unk18, unk19, unk30, a_element, a_first, a_last, a_block: GUESS(low) STANDIN; the program's own names for the array and its element are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "Allocator3356368.h"
#include "Obj126e6c0.h"

// A growing array whose memory comes from the shared allocator pair, laid out like the standard vector.
template <class T>
class Vector134fe40
{
public:
    // Destroys the elements and gives the memory back.
    ~Vector134fe40()
    {
        if (first) {
            DestroyRange(first, last);
            Free(first);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    T* first;  // 00
    T* last;   // 08
    T* end;    // 10

private:
    // Destroys one element in place, if there is one.
    static void Destroy(T* a_element)
    {
        if (a_element) {
            a_element->~T();
        }
    }

    // Destroys every element of [a_first, a_last).
    static void DestroyRange(T* a_first, T* a_last)
    {
        for (; a_first != a_last; ++a_first) {
            Destroy(a_first);
        }
    }

    // Whether both functions of the allocator pair are set.
    static bool HasAllocator()
    {
        return g_allocator3356368.acquire && g_allocator3356368.release;
    }

    // Gives a block back to the allocator pair, if there is one.
    static void Free(T* a_block)
    {
        if (HasAllocator()) {
            g_allocator3356368.release(a_block);
        }
    }
};

// Two objects of the class with the destructor at 0x126e6c0. Its merged declaration names no
// fields, so the space each one takes is filler here.
struct Element134fe40
{
    Obj126e6c0    unk00;        // 00
    std::uint8_t  unk01[0x17];  // 01
    Obj126e6c0    unk18;        // 18
    std::uint8_t  unk19[0x17];  // 19
    std::uint64_t unk30;        // 30
};
static_assert(offsetof(Element134fe40, unk18) == 0x18, "unk18 offset");
static_assert(sizeof(Element134fe40) == 0x38, "Element134fe40 size");
