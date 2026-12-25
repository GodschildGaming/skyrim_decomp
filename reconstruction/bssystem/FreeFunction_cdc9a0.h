// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and CrashLogger names through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_a_o2.cpp:587
// BSResource, BSResource::StreamBase, BSResource::ErrorCode: declared in bssystem/AsyncArchiveStream_eca6c0.h
// OpenStreamcdc9a0, OrUserFlagscdc9a0, kOpencdc9a0, a_stream, a_flags: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

#include "AsyncArchiveStream_eca6c0.h"

// The flag of a stream that was opened.
constexpr long kOpencdc9a0 = 8;

// Sets flags of a stream; the same word holds the reference count.
inline void OrUserFlagscdc9a0(BSResource::StreamBase& a_stream, long a_flags)
{
    long oldFlags;
    do {
        oldFlags = a_stream.flags;
        // Interlocked update: streams are shared between threads.
    } while (_InterlockedCompareExchange(&a_stream.flags, oldFlags | a_flags, oldFlags) != oldFlags);
}

BSResource::ErrorCode OpenStreamcdc9a0(BSResource::StreamBase& a_stream);
