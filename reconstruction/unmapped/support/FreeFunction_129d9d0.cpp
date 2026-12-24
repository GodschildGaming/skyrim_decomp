// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129d9d0 Function129d9d0
// CI hash: 0x129d9d0 ?Function129d9d0@@YA?AUView129d9d0@@PEBURange129d9d0@@@Z
// Adapted bodies: none.
#include "FreeFunction_129d9d0.h"

// Convert a half-open element range to a counted view.
View129d9d0 Function129d9d0(const Range129d9d0* range)
{
    return { range->first, range->last - range->first };
}
