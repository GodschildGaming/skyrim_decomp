// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1244810 Function1244810
// Adapted bodies: none
#include "FreeFunction_1244810.h"

// Writes a_entry->value10 to *a_out and returns true when a_entry->kind00 equals 1; otherwise returns false.
// NOTE: original function does not check a_entry for null, and does not check a_out for null when kind00 equals 1.
bool Function1244810(const Entry_1244810* a_entry, std::uint32_t* a_out)
{
    if (a_entry->kind00 == 1u) {
        *a_out = a_entry->value10;
        return true;
    }
    return false;
}
