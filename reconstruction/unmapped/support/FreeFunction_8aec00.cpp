// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8aec00 SmallArr_8aec00::PushBack
// Adapted bodies: none
#include "FreeFunction_8aec00.h"

// Appends a reference slot to the small array and returns its index.
std::uint32_t SmallArr_8aec00::PushBack(RefPtr_8aec00 a_val)
{
    std::uint32_t idx;
    {
        SmallArrAlloc_8aec00 alloc(this);
        idx = PushSlot_8aec00(&size, &alloc, capacity, sizeof(Ref_8aec00*));
    }
    if (idx != 0xFFFFFFFFu) {
        AssignSlot(idx, a_val);
    }
    return idx;
}
