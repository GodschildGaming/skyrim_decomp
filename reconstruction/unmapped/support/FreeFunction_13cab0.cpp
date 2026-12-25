// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x13cab0 Function13cab0
// Adapted bodies: none
#include "FreeFunction_13cab0.h"

// Copy-constructs the range [first, last) into uninitialized storage at dest with exception rollback.
void Function13cab0(void* alloc,
                    const Elem_13cab0* first,
                    const Elem_13cab0* last,
                    Elem_13cab0* dest)
{
    Backout_13cab0 guard(dest, alloc);
    for (; first != last; ++first) {
        guard.Emplace(*first);
    }
    guard.Release();
}
