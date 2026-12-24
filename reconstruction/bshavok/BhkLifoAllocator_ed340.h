// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BhkLifoAllocator, hkMemoryAllocator: EXE_RTTI; the image keeps the class, named bhkLifoAllocator, in an unnamed namespace
// g_lifoAllocator20d2500: GUESS(low); the global at 0x20d2500, which the thread memory set-up at 0x10a1750 passes on
// Only the destructor slot is declared; the other virtual functions are left out.
#pragma once

#include "bshavok/hkThreadMemory_10a1a00.h"

// The Havok allocator for short-lived blocks.
class BhkLifoAllocator : public hkMemoryAllocator
{
public:
    // Inline: the exit code of the global has the body in it.
    ~BhkLifoAllocator() override {}
};

extern BhkLifoAllocator g_lifoAllocator20d2500;
