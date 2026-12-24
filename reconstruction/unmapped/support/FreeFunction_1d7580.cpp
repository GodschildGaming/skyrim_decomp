// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1d7580 Function1d7580
// Adapted bodies: none.
#include "FreeFunction_1d7580.h"

// Select the primary or secondary entry by its shared index.
void* Function1d7580(int index)
{
    if (static_cast<unsigned>(index) < 10)
        return primary_1d7580[index];
// NOTE: The signed fallback assumes callers supply nonnegative indices.
    if (index < 13)
        return secondary_1d7580[index];
    return nullptr;
}
