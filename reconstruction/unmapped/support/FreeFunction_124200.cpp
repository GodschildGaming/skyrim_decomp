// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x124570 (reconstruction/unmapped/support/FreeFunction_124570.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124200 Function124200
// CI hash: 0x124200 ?Function124200@@YAPEAUElement124570@@AEAPEAXPEAU1@_K@Z
// Adapted bodies: the compared body, from its twin 0x124570 (reconstruction/unmapped/support/FreeFunction_124570.cpp)
#include "FreeFunction_124200.h"

// Constructs the range; the guard destroys the finished elements when a construction throws.
Element124570* Function124200(void*& a_allocator, Element124570* a_first, std::size_t a_count)
{
    void* const allocator = a_allocator;
    Guard124570 guard{ a_first, a_first, allocator };
    for (; a_count; --a_count) {
        Construct124570(guard.current);
        ++guard.current;
    }
    guard.first = guard.current;
    return guard.current;
}
