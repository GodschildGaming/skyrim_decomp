// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d3f0 Function13d3f0
// Adapted bodies: none.
#include "FreeFunction_13d3f0.h"

// Copy-constructs Derived13d3f0 elements from [a_first, a_last) into uninitialized storage at a_dest with unwind rollback.
void Function13d3f0(void* a_alloc, const Derived13d3f0* a_first, const Derived13d3f0* a_last, Derived13d3f0* a_dest)
{
    // NOTE: original function does not check range pointers for null when a_first != a_last.
    Backout13d3f0 backout(a_dest, a_alloc);
    for (; a_first != a_last; ++a_first) {
        backout.Emplace(*a_first);
    }
    backout.Release();
}
