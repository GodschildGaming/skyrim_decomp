// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// RunningLock_148f380::Release, RunningLock_148f380, Frame_148f380: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unk00, unk08, unk10, owner, references, a_stack, current, previous, Exchange: GUESS(low); gives up the running lock a stack holds on an object
#pragma once

#include <cstdint>
#include <intrin.h>

// Something with a reference count at its start.
struct Frame_148f380
{
    std::int32_t references;  // 00
};

// Replaces the value if it still is the expected one; otherwise reads the new one.
inline bool Exchange_148f380(std::int64_t* a_target, std::int64_t a_value, std::int64_t& a_expected)
{
    // intrinsic: the lock word is shared between threads
    const std::int64_t previous = _InterlockedCompareExchange64(reinterpret_cast<volatile long long*>(a_target), a_value, a_expected);
    if (previous == a_expected) {
        return true;
    }
    a_expected = previous;
    return false;
}

// Partial view of RunningLock_148f380: the owning stack, its low bit kept apart.
struct RunningLock_148f380
{
    void Release(Frame_148f380* a_stack);

    std::uint64_t unk00[3];  // 00
    std::int64_t  owner;     // 18
};
