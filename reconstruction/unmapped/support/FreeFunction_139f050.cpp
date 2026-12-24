// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x139f050 Function139f050
// CI hash: 0x139f050 ?Function139f050@@YAPEAUElement_139f050@@PEAU1@00PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_139f050.h"

// Construct a range and roll back completed elements if construction fails.
Element_139f050* Function139f050(Element_139f050* first, Element_139f050* last, Element_139f050* destination, void* allocator)
{
    Guard_139f050 guard{destination, destination, allocator};
    for (; first != last; ++first) {
        construct_139f050(allocator, guard.last, first);
        ++guard.last;
    }
    guard.first = guard.last;
    return guard.last;
}
