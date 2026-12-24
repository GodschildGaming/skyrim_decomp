// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xe407a0 (leaves/RecordUpdates); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe407d0 Functione407d0
// CI hash: 0xe407d0 ?Functione407d0@@YA_KPEBUEntryStack@RecordUpdateData@@@Z
// Adapted bodies: the compared body, from its twin 0xe407a0 (leaves/RecordUpdates)
#include "FreeFunction_e407d0.h"

// Returns the last entry, or 0 when there is none.
unsigned long long Functione407d0(const RecordUpdateData::EntryStack* a_stack)
{
    const long long index = a_stack->count - 1;
    if (index >= 0 && index < static_cast<int>(a_stack->count)) {
        return a_stack->entries[index];
    }
    return 0;
}
