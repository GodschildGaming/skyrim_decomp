// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13348a0 Function13348a0
// Adapted bodies: none
#include "FreeFunction_13348a0.h"
#include <memory>

// Placement-copies a range of paired string-block elements into uninitialized destination storage.
PairElem_13348a0* Function13348a0(
    void* a_unused,
    const PairElem_13348a0* a_first,
    const PairElem_13348a0* a_last,
    PairElem_13348a0* a_dst)
{
    (void)a_unused;
    return std::uninitialized_copy(a_first, a_last, a_dst);
}
