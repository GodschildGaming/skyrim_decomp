// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3b1c60 Function3b1c60
// Adapted bodies: none.
#include "FreeFunction_3b1c60.h"

// Look up a name, handling the sentinel and out-of-range indices separately.
const char* Function3b1c60(int index)
{
    if (index == 255)
        return g_special3b1c60;
    if (static_cast<unsigned>(index) <= 183)
        return g_entries3b1c60[index].name;
    return g_invalid3b1c60;
}
