// Source exposure: mixed (the pinned image listing; the merged header Obj134ddb0_134ddb0.h, which states its own sources).
// Code origin: from the pinned image listing; the append follows the merged unmapped/support/FreeFunction_139f1c0 (0x139f1c0).
// SPDX-License-Identifier: CC0-1.0
// 0x144abd0 RecordArray144abd0::Append
// Adapted bodies: RecordArray144abd0::Append from reconstruction/unmapped/support/FreeFunction_139f1c0.cpp
#include "RecordArray144abd0_144abd0.h"

#include <new>

// Constructs an empty record in the free space at the end, or grows the array when there is none.
void RecordArray144abd0::Append()
{
    Record144abd0* slot = last;
    if (limit != slot) {
        ::new (slot) Record144abd0();
        ++last;
    } else {
        GrowAndInsert(slot);
    }
}
