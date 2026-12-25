// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x67f410 Function67f410
// Adapted bodies: none
#include "FreeFunction_67f410.h"

// Look up the table entry indexed by leaf20->index24 when both pointers are non-null.
void* Function67f410(const Owner67f410* a_owner)
{
    const Mid67f410* mid = a_owner->midF8;
    if (mid == nullptr) {
        return nullptr;
    }
    const Leaf67f410* leaf = mid->leaf20;
    if (leaf == nullptr) {
        return nullptr;
    }
    return g_table67f410[leaf->index24];
}
