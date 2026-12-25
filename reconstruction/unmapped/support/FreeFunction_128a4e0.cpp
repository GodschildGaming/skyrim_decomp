// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x128a4e0 Function128a4e0
// Adapted bodies: none
#include "FreeFunction_128a4e0.h"

// Copy-constructs a range of Elem_128a4e0 elements into uninitialized storage with rollback on exception.
void Function128a4e0(void* a_owner, const Elem_128a4e0* a_first, const Elem_128a4e0* a_last, Elem_128a4e0* a_dst)
{
    Backout_128a4e0 backout(a_dst, a_owner);
    for (; a_first != a_last; ++a_first) {
        backout.Emplace(*a_first);
    }
    backout.Release();
}
