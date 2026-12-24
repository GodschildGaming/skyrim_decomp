// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x789380 (unmapped/support/FreeFunction_789380), whose types, table and callees are used here.
// SPDX-License-Identifier: CC0-1.0
// 0x789320 Function789320
// CI hash: 0x789320 ?Function789320@@YAXI@Z
// Adapted bodies: the compared body, from its twin 0x789380 (unmapped/support/FreeFunction_789380.cpp).
#include "FreeFunction_789320.h"

// Resets the owner's state and applies the stored value, for an enabled table entry whose owner has a state.
void Function789320(unsigned a_index)
{
    Entry789380& entry = g_entries789380[a_index];
    if (entry.owner && entry.owner->state && entry.enabled) {
        Reset789380(entry.owner->state, -1);
        Apply789380(entry.owner, entry.value);
    }
}
