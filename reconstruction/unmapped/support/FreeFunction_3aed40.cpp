// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3aed40 Function3aed40
// Adapted bodies: none
#include "FreeFunction_3aed40.h"

// Sets bit 1 of flags20 when a_mode equals 1, or clears bit 1 otherwise.
void Function3aed40(Owner3aed40* a_self, std::int32_t a_mode)
{
    if (a_mode == 1) {
        a_self->flags20 |= 0x02u;
    } else {
        a_self->flags20 &= 0xFDu;
    }
}
