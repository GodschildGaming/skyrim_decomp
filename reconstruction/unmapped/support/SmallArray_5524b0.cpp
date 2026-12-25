// Source exposure: mixed (the pinned image listing; the merged unit 0x5523f0).
// Code origin: original reconstruction from the pinned image listing; the storage follows the merged 0x5523f0 (unmapped/support/FreeFunction_5523f0).
// SPDX-License-Identifier: CC0-1.0
// 0x5524b0 SmallArray_5524b0::End
// CI hash: 0x5524b0 ?End@SmallArray_5524b0@@QEAA?AUIterator5524b0@@XZ
// Adapted bodies: none; the choice between inline and heap storage follows the merged unit named above.
#include "SmallArray_5524b0.h"

// Returns the position after the last element, or an empty one when the array has no elements.
Iterator5524b0 SmallArray_5524b0::End()
{
    if (size == 0) {
        return nullptr;
    }
    return GetData() + size;
}
