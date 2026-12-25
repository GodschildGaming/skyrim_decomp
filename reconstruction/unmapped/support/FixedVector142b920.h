// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: the class and its clear follow FixedVector1281c90 of the merged unmapped/support/FixedVector1281c90.h; offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: clear, from FixedVector1281c90 (reconstruction/unmapped/support/FixedVector1281c90.h)
// FixedVector142b920: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bnet::_impl::FixedVector there; that this object is one is a guess
// clear, heap, count, local: GUESS(low); how many elements fit in place is not known
// RunAll1428ef0: GUESS(low); the merged CleanupRow1428ef0::RunAll, which sees the same object but not that its first three words are a vector
// Cleanup, bnet::impl::StdAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <vector>

#include "Cleanup_1382b50.h"
#include "StdAllocator.h"

// A list of objects with the functions that clean them up. A few are kept in place, more than that in the heap part.
class FixedVector142b920
{
public:
    void clear();  // compared: 0x142b920

    // Runs the cleanup of every element held in place.
    void RunAll1428ef0();  // callee at 0x1428ef0, declared only

    std::vector<Cleanup, bnet::impl::StdAllocator<Cleanup>> heap;      // 00
    std::size_t                                            count;     // 18
    Cleanup                                                local[1];  // 20, count of them
};
static_assert(offsetof(FixedVector142b920, count) == 0x18, "FixedVector142b920::count offset");
static_assert(offsetof(FixedVector142b920, local) == 0x20, "FixedVector142b920::local offset");
