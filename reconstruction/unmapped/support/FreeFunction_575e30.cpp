// 0x575e30 Function575e30
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_575e30.h"

/// Destroy each active entry in array, release the backing buffer when releaseBuffer
/// is true, and reset the element count to zero.
void Function575e30(EntryArray_575e30* array, bool releaseBuffer)
{
    // NOTE: original function does not check array for null.
    Entry_575e30* data = array->data;
    if (data != nullptr) {
        std::uint32_t count = array->count;
        for (std::uint32_t i = 0; i < count; ++i) {
            data[i].~Entry_575e30();
        }
        if (releaseBuffer) {
            ReleaseEntryArray_575e30(array);
        }
        array->count = 0;
    }
}
