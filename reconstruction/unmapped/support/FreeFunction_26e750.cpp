// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x26e750 Function26e750
// CI hash: 0x26e750 ?Function26e750@@YAXPEAUSettings26e750@@I_N@Z
// Adapted bodies: none.
#include "FreeFunction_26e750.h"

// Set or clear one of the 25 supported flags.
void Function26e750(Settings26e750* settings, unsigned index, bool enabled)
{
    if (index >= 25)
        return;

    const unsigned mask = 1u << index;
    if (enabled)
        settings->flags |= mask;
    else
        settings->flags &= ~mask;
}
