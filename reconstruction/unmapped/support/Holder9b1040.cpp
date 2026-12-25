// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the count test follows 0xec9f90 (reconstruction/unmapped/support/FreeFunction_ec9f90.cpp); the rest is read from this function's listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x9b1040 Holder9b1040::~Holder9b1040
// CI hash: 0x9b1040 ??1Holder9b1040@@QEAA@XZ
// Adapted bodies: none.
#include "Holder9b1040.h"

// Gives back the reference; the last holder deletes the shared block with the object it keeps.
Holder9b1040::~Holder9b1040()
{
    Shared9b1040* const block = shared;
    // The count is shared between threads.
    if (block && _InterlockedExchangeAdd(&block->refs, -1) == 1) {
        delete block;
    }
}
