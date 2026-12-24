// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x129da00 Function129da00
// CI hash: 0x129da00 ?Function129da00@@YA?AUView129da00@@PEBURange129da00@@@Z
// Adapted bodies: none.
#include "FreeFunction_129da00.h"

// Convert a range of records to a pointer and record count.
View129da00 Function129da00(const Range129da00* range)
{
    return { range->begin, range->end - range->begin };
}
