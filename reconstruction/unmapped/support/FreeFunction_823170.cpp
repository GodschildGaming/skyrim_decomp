// Source exposure: mixed (community function boundaries; the pinned image listing).
// Code origin: written from the pinned image listing; the body follows the merged unmapped/support/FreeFunction_4c0f60.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x823170 Resize_823170
// CI hash: 0x823170 ?Resize_823170@@YA_NPEAUBSTArrayHeap@@I@Z
// Adapted bodies: Resize_823170 from Resize_4c0f60 of unmapped/support/FreeFunction_4c0f60.cpp; the entries differ, and one function constructs them in both branches
// ok: GUESS(low)
#include "FreeFunction_823170.h"

// Sets the size, growing the storage when it is too small and constructing the entries that are new.
bool Resize_823170(BSTArrayHeap* a_array, std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            // NOTE: original sets the flag again here, as in the merged unit named above.
            ok = true;
        } else if (a_newSize > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAlloc_ce0cd0(a_array, a_newSize, sizeof(Entry823170));
            } else {
                ok = ArrayRealloc_ce0d50(a_array, a_newSize, a_array->size, 0, 0, sizeof(Entry823170));
            }
            if (ok) {
                ConstructEntries_822d80(a_array, a_array->size, a_newSize - a_array->size);
            }
        } else if (a_newSize >= a_array->size) {
            ConstructEntries_822d80(a_array, a_array->size, a_newSize - a_array->size);
        }
    }
    if (ok) {
        a_array->size = a_newSize;
    }
    return ok;
}
