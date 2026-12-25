// Source exposure: mixed (the executable's run-time type information; the pinned image listing; unmapped/leaves/TableStoreLeafaaa700.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkContainerDebugAllocator, Allocator: EXE_RTTI; the base is the one main names at its destructor
// operator delete, p: GUESS(low)
// TableStoreLeafaaa700: from unmapped/leaves/TableStoreLeafaaa700.h, labelled there
#pragma once

#include "../leaves/TableStoreLeafaaa700.h"

// Only the nested allocator is declared.
class hkContainerDebugAllocator
{
public:
    // Declares no destructor of its own; the compared function is its deleting destructor.
    class Allocator : public TableStoreLeafaaa700  // compared: 0xaa3e80
    {
    public:
        // Sets nothing of its own. Not compared: defined for the vftable and the deleting destructor.
        Allocator();

        // Releases nothing: the class-level delete leaves the memory to whoever placed the object.
        void operator delete(void* p) {}
    };
};
static_assert(sizeof(hkContainerDebugAllocator::Allocator) == 8, "hkContainerDebugAllocator::Allocator size");
