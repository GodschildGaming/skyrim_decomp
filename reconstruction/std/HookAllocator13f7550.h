// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: original; the compiler's standard vector with an allocator reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator13f7550, Element13f7550, Element13f7700, Element14516e0, Text13f7550, Text13f7700, Text14516e0, T, a_memory, unk00: GUESS(low) STANDIN; the element types are not identified
#pragma once

#include <cstddef>

#include "../unmapped/buffers/InlineText130c6e0.h"
#include "HookAllocator12655f0.h"

// The allocator of HookAllocator12655f0.h, except that it gives memory back without a check for null.
// guess: a type of its own; only the vectors of the three text elements below are known to use it.
template <class T>
struct HookAllocator13f7550 : HookAllocator12655f0<T>
{
    // Gives memory back while the hook is set.
    void deallocate(T* a_memory, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }
};

struct Text13f7550;
struct Text13f7700;
struct Text14516e0;

// One element type per vector, each around a text with room in place. A capacity is the largest that fits.
// noexcept: each element moves its text, whose move constructor is noexcept (InlineText130c6e0.h).
struct Element13f7550
{
    Element13f7550(Element13f7550&&) noexcept;

    InlineText130c6e0<0x3f, Text13f7550> unk00;  // 00
};
static_assert(sizeof(Element13f7550) == 0x60, "Element13f7550 size");

struct Element13f7700
{
    Element13f7700(Element13f7700&&) noexcept;

    InlineText130c6e0<0x7f, Text13f7700> unk00;  // 00
};
static_assert(sizeof(Element13f7700) == 0xA0, "Element13f7700 size");

struct Element14516e0
{
    Element14516e0(Element14516e0&&) noexcept;

    InlineText130c6e0<0x3f, Text14516e0> unk00;  // 00
};
static_assert(sizeof(Element14516e0) == 0x60, "Element14516e0 size");
