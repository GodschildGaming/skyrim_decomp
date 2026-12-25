// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14474c0 Function14474c0
// Adapted bodies: none
#include "FreeFunction_14474c0.h"

// Returns true when a_rec->kind00 is 5 and a_rec->code08 matches one of the accepted identifiers.
// NOTE: original dereferences a_rec without a null check.
bool Function14474c0(void* a_unused, const Record_14474c0* a_rec)
{
    (void)a_unused;
    if (a_rec->kind00 != 5u) {
        return false;
    }
    switch (a_rec->code08) {
    case 0x2EE4u:
    case 0x2EEFu:
    case 0x2EFDu:
    case 0x2EFEu:
    case 0x2F00u:
        return true;
    default:
        return false;
    }
}
