// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xde8510 Functionde8510
// Adapted bodies: none
#include "FreeFunction_de8510.h"

// Zeroes every entry buffer in the hash set while holding the owner's critical section.
void Functionde8510(Owner_de8510* a_self)
{
    Locker_de8510 locker(&a_self->lock70);
    for (HashIter_de8510 it = a_self->entries58.Begin(); !it.IsEnd(); it.Next()) {
        Val_de8510* const val = it.Value();
        std::memset(val->data10, 0, val->count18 * sizeof(std::uint64_t));
    }
}
