// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x395150 Function395150
// Adapted bodies: none
#include "FreeFunction_395150.h"

// Invoke Slot3 on target90 when modeB0 equals 2.
// NOTE: original assumes target90 is non-null when modeB0 equals 2.
void Function395150(Owner395150* a_owner)
{
    if (a_owner->modeB0 == 2U) {
        a_owner->target90->Slot3();
    }
}
