// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12882a0 Function12882a0
// Adapted bodies: none
#include "FreeFunction_12882a0.h"

#include <new>

// Constructs an Entry_12882a0 in place at dst from src.
void Function12882a0(void* allocator, Entry_12882a0* dst, Entry_12882a0* src)
{
    // NOTE: original function dereferences dst and src without null checks; allocator is unused.
    (void)allocator;
    new (dst) Entry_12882a0(static_cast<Entry_12882a0&&>(*src));
}
