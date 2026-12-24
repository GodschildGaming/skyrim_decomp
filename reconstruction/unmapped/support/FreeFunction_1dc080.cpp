// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x15b6200.
// SPDX-License-Identifier: CC0-1.0
// 0x1dc080 Function1dc080
// CI hash: 0x1dc080 ?Function1dc080@@YAXPEAPEAVSlotEntry1dc0e0@@@Z
// Adapted bodies: the compared body, from its twin 0x15b6200 (unmapped/support/Obj15b6200)
#include "FreeFunction_1dc080.h"
#include <string.h>

// Sets every pointer of the 38-slot entry table to null.
void Function1dc080(SlotEntry1dc0e0** a_entries)
{
    memset(a_entries, 0, kEntryCount * sizeof(*a_entries));
}
