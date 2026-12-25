// Source exposure: mixed (sibling source; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: the element and the allocator are adapted from the cited sibling; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142690000_f_gs.cpp:439
// StdAllocator14039b0, allocate, deallocate, value_type, PathPart14039b0, text, length, a_other, a_count, a_block: GUESS(low) STANDIN
// gGlobalAllocFn, gGlobalFreeFn: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <vector>

#include "../unmapped/support/FreeFunction_14261c0.h"

// The allocator of the online services library, which works through the installed hooks. The merged StdAllocator.h
// describes the same class, but does not say how it gets memory.
template <class T>
struct StdAllocator14039b0
{
    using value_type = T;

    StdAllocator14039b0() = default;
    template <class U>
    StdAllocator14039b0(const StdAllocator14039b0<U>&)
    {
    }

    T* allocate(std::size_t a_count) { return static_cast<T*>(gGlobalAllocFn(a_count * sizeof(T))); }

    void deallocate(T* a_block, std::size_t)
    {
        if (gGlobalAllocFn && gGlobalFreeFn) {
            gGlobalFreeFn(a_block);
        }
    }
};

template <class T, class U>
bool operator==(const StdAllocator14039b0<T>&, const StdAllocator14039b0<U>&)
{
    return true;
}

template <class T, class U>
bool operator!=(const StdAllocator14039b0<T>&, const StdAllocator14039b0<U>&)
{
    return false;
}

// One name of a dotted path into a document. It points into the path's text and does not own it.
struct PathPart14039b0
{
    PathPart14039b0(const PathPart14039b0& a_other) :
        text(a_other.text),
        length(a_other.length)
    {
    }

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(PathPart14039b0) == 0x10, "PathPart14039b0 size");
